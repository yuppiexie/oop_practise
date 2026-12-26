#pragma once
#include "practise4(base).h"
#include <string>

class Employee : public BaseEntity {
    public:
        std::string surname = "";
        std::string position = "";
        std::string birthDate = "";
        std::string phone = "";
        std::string email = "";
        double salary = 0.0;
        std::string hireDate = "";

        void input() override;

        Employee();
        Employee(int id, std::string name, std::string surname, std::string position, std::string birthDate, std::string phone, std::string email, double salary, std::string hireDate );
        Employee(const Employee& other);
        ~Employee();
        void print() const override;
        void showInfo() const override;
        std::string toString() const;
};