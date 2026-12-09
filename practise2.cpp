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
    bool operator==(book& other){
        return name  == other.name && avtor == other.avtor && page == other.page;

    }
};

int main() {
    book obj1, obj2, obj3;
    cout<< "obj1 name avtor page" << obj1;
    cin >> obj1;
    cout<< "obj2 name avtor page" << obj2;
    cin >> obj2;
    cout << "obj3 name avtor page" << obj3;
    cin >> obj3;
    cout << "objects" << endl;
    cout << obj1 << endl << obj2 << endl << obj3; 

    if (obj1 == obj2) {
        cout << "obj1 == obj2 " << endl;
    }
    else {
        cout << "obj1 =! obj2" << endl;
    }

    return 0;
}