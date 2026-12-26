#include "practise1.h"
#include <iostream>
#include <string>
#include <QString>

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

Employee::Employee(int id, string name, string surname, string position, string birthDate, string phone, string email, double salary, string hireDate) 
    : BaseEntity(id,name) {
    this->surname = surname;
    this->position = position;
    this->birthDate = birthDate;
    this->phone = phone;
    this->email = email;
    this->salary = salary;
    this->hireDate = hireDate;
}

Employee::Employee(const Employee& other) : BaseEntity(other.id, other.name) {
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
    BaseEntity::input();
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

void Employee::print() const {
    BaseEntity::print();
    cout << "id: " << id << endl;
    cout << "Surname and Name: " << surname << " " << name << endl;
    cout << "position: " << position << endl;
    cout << "birthday: " << birthDate << endl;
    cout << "phone: " << phone << endl;
    cout << "email: " << email << endl;
    cout << "salary: " << salary << endl;
    cout << "hireDate: " << hireDate << endl;

    
}

void Employee::showInfo() const {
    cout << "Employee: " << surname << " " << name << endl;
    cout << "Position: " << position << endl;
    cout << "Salary: " << salary << endl;
}

string Employee::toString() const {
    return "id: " + to_string(id) +
           "\nПрізвище: " + surname +
           "\nІм'я: " + name +
           "\nПосада: " + position +
           "\nДата народження: " + birthDate +
           "\nТелефон: " + phone +
           "\nЕлектронна пошта: " + email +
           "\nОклад: " + QString::number(salary, 'f', 2).toStdString() +
           "\nДата прийняття на роботу: " + hireDate;
}
