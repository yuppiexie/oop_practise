#include <iostream>
#include <string>

using namespace std;

class book {
    public:
    string avtor;
    string name;
    int page;
        
    friend istream& operator>>(istream& in, book& b) {
        in >> b.name >> b.avtor >> b.page;
        return in;
    }
};

int main() {
    book obj1, obj2, obj3;
    cin >> obj1 >> obj2 >> obj3;
    return 0;
}