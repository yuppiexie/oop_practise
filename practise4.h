#pragma once 
#include <iostream>
#include <string>

class Plain {
    public:
    int id = 0;
    std::string departure = "";
    std::string destination = "";
    std::string flightNumber = "";
    std::string departureTime = "";
    double duration = 0.0;
    int seats = 0;

    Plain() = default;
    Plain(int id, const std::string& departure, const std::string& destination, const std::string& flightNumber, const std::string& departureTime, double duration, int seats );

    void input();
    void print() const;
};