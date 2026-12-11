#pragma once
#include <iostream>
#include <string>

class book {
public:
    std::string avtor = "";
    std::string name = "";
    int page = 0;

    friend std::istream& operator>>(std::istream& in, book& b);
    friend std::ostream& operator<<(std::ostream& out, const book& b);
    bool operator==(const book& other) const;
};