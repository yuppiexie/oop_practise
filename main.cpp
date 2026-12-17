#define byte win_byte_t
#include <windows.h>
#undef byte
#include "practise6.h"
#include "practise1.h"
#include "practise2.h"
#include "practise4.h"
#include "practise4(base).h"
#include <iostream>
#include <conio.h>

using namespace std;

int showMenu() {
    int choice = 0;
    cout << "\nchoose object\n";
    cout << "1 Plain\n";
    cout << "2 Employee\n";
    cout << "your choice: ";
    cin >> choice;
    return choice;
}

int main() {
    const int SIZE = 5;
    BaseEntity* arr[SIZE] = { nullptr };

    for (int i = 0; i < SIZE; ++i) {
        cout << "\n - object #" << (i + 1) << " -" << endl;
        int choice = showMenu();

        if (choice == 1) {
            Plain* p = new Plain();
            p->input();
            arr[i] = p;
        } else if (choice == 2) {
            Employee* emp = new Employee();
            emp->input();
            arr[i] = emp;
        } else {
            cout << "Wrong choise. Plain creating" << endl;
            Plain* p = new Plain();
            p->input();
            arr[i] = p;
        }
    }

    cout << "\n New objects data" << endl;
    for (int i = 0; i < SIZE; ++i) {
        if (arr[i] != nullptr) {
            arr[i]->print();
        }
    }

    cout << "\n virtual method call showInfo() " << endl;
    for (int i = 0; i < SIZE; ++i) {
        if (arr[i] != nullptr) {
            arr[i]->showInfo();
        }
    }

    for (int i = 0; i < SIZE; ++i) {
        delete arr[i];
        arr[i] = nullptr;
    }

    cout << "\n Vector primitive types test " << endl;
    Vector<int> vInt;
    vInt.push_back(1);
    vInt.push_back(2);
    vInt.push_back(3);
    vInt.pop_back();
    cout << "int (size=" << vInt.getSize() << ", cap=" << vInt.getCapacity() << "): ";
    for (int i = 0; i < vInt.getSize(); ++i) {
        cout << vInt[i] << " ";
    }
    cout << "at(0)=" << vInt.at(0) << endl;

    Vector<long> vLong;
    vLong.push_back(10L);
    vLong.push_back(20L);
    cout << "long: ";
    for (int i = 0; i < vLong.getSize(); ++i) {
        cout << vLong[i] << " ";
    }
    cout << endl;

    Vector<float> vFloat;
    vFloat.push_back(1.5f);
    vFloat.push_back(2.5f);
    cout << "float: ";
    for (int i = 0; i < vFloat.getSize(); ++i) {
        cout << vFloat[i] << " ";
    }
    cout << endl;

    Vector<double> vDouble;
    vDouble.push_back(1.2);
    vDouble.push_back(3.4);
    cout << "double: ";
    for (int i = 0; i < vDouble.getSize(); ++i) {
        cout << vDouble[i] << " ";
    }
    cout << endl;

    Vector<BaseEntity*> entities;

    for (int i = 0; i < 2; ++i) {
        cout << "\n--- Vector Plain #" << (i + 1) << " ---" << endl;
        Plain* p = new Plain();
        p->input();
        entities.push_back(p);
    }

    for (int i = 0; i < 2; ++i) {
        cout << "\n--- Vector Employee #" << (i + 1) << " ---" << endl;
        Employee* emp = new Employee();
        emp->input();
        entities.push_back(emp);
    }

    cout << "\nVector virtual method call showInfo()" << endl;
    for (int i = 0; i < entities.getSize(); ++i) {
        if (entities[i] != nullptr) {
            entities[i]->showInfo();
        }
    }

    for (int i = 0; i < entities.getSize(); ++i) {
        delete entities[i];
    }

    _getch();
    return 0;
}