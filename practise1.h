#pragma once
#include "practise4(base).h"
#include <string>

using namespace std;

class Employee : public BaseEntity {
    public:
        string surname = "";
        string position = "";
        string birthDate = "";
        string phone = "";
        string email = "";
        double salary = 0.0;
        string hireDate = "";

        void input() override;

        Employee();
        Employee(int id, string name, string surname, string position, string birthDate, string phone, string email, double salary, string hireDate );
        Employee(const Employee& other);
        ~Employee();
        void print() const override;
        void showInfo() const override;
};