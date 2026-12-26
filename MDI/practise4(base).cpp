#include "practise4(base).h"
#include <iostream>
using namespace std;

BaseEntity::BaseEntity(int id, const string& name)
    : id(id), name(name) {}

void BaseEntity::input() {
    cout << "id" << endl;
    cin >> id;
    cout << "name" << endl;
    cin >> name;
}
void BaseEntity::print() const {
    cout << "ID: " << id << "name " << name;
}