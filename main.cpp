#include "practise1.h"
#include "practise2.h"
#include "practise4.h"
#include <iostream>
#include <conio.h>
#define byte win_byte_t
#include <windows.h>
#undef bytedas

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

    _getch();
    return 0;
}