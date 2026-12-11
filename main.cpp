#include "practise1.h"
#include "practise2.h"
#include <iostream>
#include <conio.h>
#include <windows.h>

using namespace std;

int main() {
    Employee emp1;
    emp1.input();
    emp1.print();

    Employee emp2(emp1);
    cout << "employee:" << endl;
    emp2.print();

    _getch();
    return 0;

    book obj1, obj2, obj3;
    cout<< "obj1 name avtor page" << obj1;
    cin >> obj1;
    cout<< "obj2 name avtor page" << obj2;
    cin >> obj2;
    cout << "obj3 name avtor page" << obj3;
    cin >> obj3;
    cout << "objects" << endl;
    cout << obj1 << endl << obj2 << endl << obj3 << endl; 

    if (obj1 == obj2) {
        cout << "obj1 == obj2 " << endl;
    }
    else {
        cout << "obj1 =! obj2" << endl;
    }
    _getch();

    return 0;
}