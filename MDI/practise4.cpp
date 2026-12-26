#include "practise4.h"
#include "practise4(base).h"
#include <iostream>
#include <QString>


using namespace std;
Plain::Plain(int id, const std::string& name, const std::string& departure, const std::string& destination, const std::string& flightNumber, const std::string& departureTime, double duration, int seats )
: BaseEntity (id, name), departure(departure), destination(destination), flightNumber(flightNumber), departureTime(departureTime), duration(duration), seats(seats) {} 

void Plain::input() {
    BaseEntity::input();
    cout << "id:" << endl;
    cin >> id;
    cout << "departure" << endl;
    cin >> departure;
    cout << "destination" << endl;
    cin >> destination;
    cout << "flightNumber" << endl;
    cin >> flightNumber;
    cout << "departuretime" << endl;
    cin >> departureTime;
    cout << "duration" << endl;
    cin >> duration;
    cout << "seats" << endl;
    cin >> seats;

}
void Plain::print() const {
    BaseEntity::print();
    cout << "id" << id << endl;
    cout << "departure" << departure << endl;
    cout << "destination" << destination << endl;
    cout << "flight" << flightNumber << endl;
    cout << "departureTime" << departureTime << endl;
    cout << "duration" << duration << endl;
    cout << "seats" << seats << endl;

}
void Plain::showInfo() const {
    cout << "polymorphism Plain id" << id << endl;
    cout << "name" << name << endl;
    cout << "flightNumber=" << flightNumber << endl;
    cout << "(" << departure << "->" << destination << ")" << endl;
}
string Plain::toString() const {
    return "id: " + to_string(id) +
           ", " + name +
           ", рейс " + flightNumber +
           ", " + departure + " → " + destination +
           ", відправлення " + departureTime +
           ", тривалість " + QString::number(duration).toStdString() + " год" +
           ", місць " + to_string(seats);
}
