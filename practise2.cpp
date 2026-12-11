#include "practise2.h"

using namespace std;

istream& operator>>(istream& in, book& b) {
    in >> b.name >> b.avtor >> b.page;
    return in;
}

ostream& operator<<(ostream& out, const book& b) {
    out << b.name << " " << b.avtor << " " << b.page;
    return out;
}

bool book::operator==(const book& other) const {
    return name == other.name && avtor == other.avtor && page == other.page;
}