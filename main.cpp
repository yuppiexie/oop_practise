#define byte win_byte_t
#include <windows.h>
#undef byte

#include "practise6.h"
#include "practise1.h"
#include "practise2.h"
#include "practise4.h"
#include "practise4(base).h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
#include <cstdlib>
#include <ctime>
#include <conio.h>

using namespace std;

int showMenu() {
    int choice = 0;
    cout << "\nChoose object:\n";
    cout << "1 - Plain\n";
    cout << "2 - Employee\n";
    cout << "Your choice: ";
    cin >> choice;
    return choice;
}

void printInts(const string& label, const vector<int>& v) {
    cout << label << ": ";
    for (int x : v) {
        cout << x << " ";
    }
    cout << endl;
}

void printEntities(const string& label, const vector<BaseEntity*>& v) {
    cout << "\n=== " << label << " ===" << endl;
    if (v.empty()) {
        cout << "[empty]" << endl;
        return;
    }
    for (size_t i = 0; i < v.size(); ++i) {
        if (v[i] != nullptr) {
            v[i]->showInfo();
        }
    }
}

int main() {
    srand(static_cast<unsigned int>(time(0)));

    Vector<int> customVec;
    customVec.push_back(5);
    customVec.push_back(15);
    customVec.push_back(25);
    customVec.pop_back();
    cout << "Custom Vector (size=" << customVec.getSize()
         << ", cap=" << customVec.getCapacity()
         << ", at(1)=" << customVec.at(1) << "): ";
    for (int i = 0; i < customVec.getSize(); ++i) {
        cout << customVec[i] << " ";
    }
    cout << endl;

    vector<int> vOdd(10);
    for (size_t i = 0; i < vOdd.size(); ++i) {
        int oddNum = (rand() % 15) * 2 + 1;
        vOdd[i] = oddNum;
    }

    vector<int> vEven;
    vEven.reserve(10);
    for (int i = 0; i < 10; ++i) {
        int evenNum = (rand() % 15 + 1) * 2;
        back_insert_iterator<vector<int>> it = back_inserter(vEven);
        *it = evenNum;
    }

    sort(vOdd.begin(), vOdd.end());
    sort(vEven.begin(), vEven.end());

    vector<int> vMerged;
    merge(vOdd.begin(), vOdd.end(), vEven.begin(), vEven.end(), back_inserter(vMerged));

    printInts("Odd (sorted)", vOdd);
    printInts("Even (sorted)", vEven);
    printInts("Merged", vMerged);

    int count = 0;
    cout << "\nHow many objects to create: ";
    cin >> count;
    if (count < 0) {
        count = 0;
    }

    vector<BaseEntity*> firstVec;
    firstVec.reserve(count);

    for (int i = 0; i < count; ++i) {
        cout << "\nObject #" << (i + 1);
        int choice = showMenu();

        if (choice == 2) {
            Employee* emp = new Employee();
            emp->input();
            firstVec.push_back(emp);
        } else {
            if (choice != 1) {
                cout << "Wrong choice. Creating Plain." << endl;
            }
            Plain* p = new Plain();
            p->input();
            firstVec.push_back(p);
        }
    }

    vector<BaseEntity*> secondVec = firstVec;

    for (auto it = firstVec.begin(); it != firstVec.end(); ) {
        if (dynamic_cast<Plain*>(*it) != nullptr) {
            it = firstVec.erase(it);
        } else {
            ++it;
        }
    }

    for (auto it = secondVec.begin(); it != secondVec.end(); ) {
        if (dynamic_cast<Employee*>(*it) != nullptr) {
            it = secondVec.erase(it);
        } else {
            ++it;
        }
    }

    printEntities("First vector (without Plain)", firstVec);
    printEntities("Second vector (without Employee)", secondVec);

    vector<BaseEntity*> uniqueObjects = firstVec;
    for (BaseEntity* ptr : secondVec) {
        if (find(uniqueObjects.begin(), uniqueObjects.end(), ptr) == uniqueObjects.end()) {
            uniqueObjects.push_back(ptr);
        }
    }
    for (BaseEntity* ptr : uniqueObjects) {
        delete ptr;
    }

    _getch();
    return 0;
}