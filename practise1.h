#pragma once
#include <string>

using namespace std;

class Employee {
    public:
        int id;
        string surname;
        string name;
        string position;
        string birthDate;
        string phone;
        string email;
        double salary;
        string hireDate;

        void input();

        Employee();
        Employee(int id, string surname,string name, string position, string birthDate, string phone, string email, double salary, string hireDate );
        Employee(const Employee& other);
        ~Employee();
        void print();
};