#include "practise1.h"
#include <iostream>
#include <string>
#include <conio.h>

using namespace std;

Employee::Employee() {
    id = 0;
    surname = "";
    name = "";
    position = "";
    birthDate = "";
    phone = "";
    email = "";
    salary = 0.0;
    hireDate = "";
}

Employee::Employee(int id, string surname, string name, string position, string birthDate, string phone, string email, double salary, string hireDate) {
    this->id = id;
    this->surname = surname;
    this->name = name;
    this->position = position;
    this->birthDate = birthDate;
    this->phone = phone;
    this->email = email;
    this->salary = salary;
    this->hireDate = hireDate;
}

Employee::Employee(const Employee& other) {
    id = other.id;
    surname = other.surname;
    name = other.name;
    position = other.position;
    birthDate = other.birthDate;
    phone = other.phone;
    email = other.email;
    salary = other.salary;
    hireDate = other.hireDate;
}

Employee::~Employee() {
}

void Employee::input() {
    cout << "id: ";
    cin >> id;
    cout << "surname: ";
    cin >> surname;
    cout << "name: ";
    cin >> name;
    cout << "position: ";
    cin >> position;
    cout << "birthDate: ";
    cin >> birthDate;
    cout << "phone: ";
    cin >> phone;
    cout << "email: ";
    cin >> email;
    cout << "salary: ";
    cin >> salary;
    cout << "hireDate: ";
    cin >> hireDate;
}

void Employee::print() {
    cout << "id: " << id << endl;
    cout << "Surname and Name: " << surname << " " << name << endl;
    cout << "position: " << position << endl;
    cout << "birthday: " << birthDate << endl;
    cout << "phone: " << phone << endl;
    cout << "email: " << email << endl;
    cout << "salary: " << salary << endl;
    cout << "hireDate: " << hireDate << endl;
}

int main() {
    Employee emp1;
    emp1.input();
    emp1.print();

    Employee emp2(emp1);
    cout << "employee:" << endl;
    emp2.print();

    _getch();
    return 0;
}