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
    friend ostream& operator<<(ostream& out, book& b) {
        out << b.name << "" << b.avtor << "" << b.page;
        return out;
         
    }
};

int main() {
    book obj1, obj2, obj3;
    cin >> obj1 >> obj2 >> obj3;
    cout << obj1 << endl << obj2 << endl << obj3; 
    return 0;
}