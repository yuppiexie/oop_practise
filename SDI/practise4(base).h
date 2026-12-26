#pragma once 
#include <iostream>
#include <string>

class BaseEntity {
    public:
    int id = 0;
    std::string name = "";

    BaseEntity() = default;
    BaseEntity(int id, const std::string& name);
    virtual ~BaseEntity() = default;

    virtual void input();
    virtual void print() const;
    virtual void showInfo() const = 0;
};