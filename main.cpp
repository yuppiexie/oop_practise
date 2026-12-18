#define byte win_byte_t
#include <windows.h>
#undef byte

#include "practise6.h"
#include "practise1.h"
#include "practise2.h"
#include "practise4.h"
#include "practise4(base).h"
#include <iostream>
#include <list>
#include <map>
#include <algorithm>
#include <iterator>
#include <cstdlib>
#include <ctime>
#include <conio.h>

using namespace std;

void printList(const string& title, const list<int>& lst) {
    cout << title << " (size=" << lst.size() << "): ";
    for (int x : lst) {
        cout << x << " ";
    }
    cout << endl;
}

void printById(const map<int, BaseEntity*>& entitiesMap, int id) {
    auto it = entitiesMap.find(id);
    if (it == entitiesMap.end() || it->second == nullptr) {
        cout << "Object with ID " << id << " not found." << endl;
        return;
    }
    cout << "[ID " << it->first << "] ";
    it->second->showInfo();
}

void showMenu() {
    cout << "\n=== Menu (PR8) ===" << endl;
    cout << "1 - Add Plain to map" << endl;
    cout << "2 - Add Employee to map" << endl;
    cout << "3 - Print object by ID" << endl;
    cout << "4 - Print pair of objects by two IDs" << endl;
    cout << "5 - Print all objects in map" << endl;
    cout << "0 - Exit" << endl;
    cout << "Choice: ";
}

int main() {
    srand(static_cast<unsigned int>(time(0)));

    
    list<int> listOdd;
    list<int> listEven;

    for (int i = 0; i < 10; ++i) {
        int oddNum = (rand() % 15) * 2 + 1;   
        listOdd.push_back(oddNum);

        int evenNum = (rand() % 15 + 1) * 2; 
        list<int>::iterator it = listEven.end();
        listEven.insert(it, evenNum);
    }

    listOdd.sort();
    listEven.sort();

    list<int> listMerged;
    merge(listOdd.begin(), listOdd.end(),
          listEven.begin(), listEven.end(),
          back_inserter(listMerged));

    printList("Odd (sorted)", listOdd);
    printList("Even (sorted)", listEven);
    printList("Merged", listMerged);

    map<int, BaseEntity*> entitiesMap;
    int nextAutoId = 1;

    int choice = -1;
    while (choice != 0) {
        showMenu();
        cin >> choice;

        if (choice == 1 || choice == 2) {
            int id = 0;
            cout << "Enter ID (or 0 for auto ID " << nextAutoId << "): ";
            cin >> id;
            if (id == 0) {
                id = nextAutoId++;
            }

            BaseEntity* obj = nullptr;
            if (choice == 1) {
                Plain* p = new Plain();
                p->input();
                obj = p;
            } else {
                Employee* emp = new Employee();
                emp->input();
                obj = emp;
            }

            if (entitiesMap.count(id) && entitiesMap[id] != nullptr) {
                delete entitiesMap[id];
            }
            entitiesMap[id] = obj;
            cout << "Saved with ID " << id << "." << endl;
        } else if (choice == 3) {
            int id = 0;
            cout << "Enter ID: ";
            cin >> id;
            printById(entitiesMap, id);
        } else if (choice == 4) {
            int id1 = 0, id2 = 0;
            cout << "Enter first ID: ";
            cin >> id1;
            cout << "Enter second ID: ";
            cin >> id2;
            printById(entitiesMap, id1);
            printById(entitiesMap, id2);
        } else if (choice == 5) {
            if (entitiesMap.empty()) {
                cout << "Map is empty." << endl;
            } else {
                for (const auto& pair : entitiesMap) {
                    cout << "[ID " << pair.first << "] ";
                    if (pair.second != nullptr) {
                        pair.second->showInfo();
                    }
                }
            }
        } else if (choice != 0) {
            cout << "Wrong choice." << endl;
        }
    }

    for (auto& pair : entitiesMap) {
        delete pair.second;
        pair.second = nullptr;
    }
    entitiesMap.clear();

    _getch();
    return 0;
}