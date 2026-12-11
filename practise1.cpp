#include "practise1.h"
#include <iostream>

using namespace std;

void Employee::print() {
    cout << "id" << id << endl;
    cout << "Surname and Name" << surname << " " << name << endl;
    cout << "position" << position << endl;
    cout << "birthday" << birthDate << endl;
    cout << "phone" << phone << endl;
    cout << "email" << email << endl;
    cout << "salary" << salary << endl;
    cout << "hireDate" << hireDate << endl;
}