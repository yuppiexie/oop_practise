#include "practise4.h"
#include <iostream>

using namespace std;
Plain::Plain(int id, const std::string& departure, const std::string& destination, const std::string& flightNumber, const std::string& departureTime, double duration, int seats )
: id(id), departure(departure), destination(destination), flightNumber(flightNumber), departureTime(departureTime), duration(duration), seats(seats) {}

void Plain::input() {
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
    cout << "id" << id << endl;
    cout << "departure" << departure << endl;
    cout << "destination" << destination << endl;
    cout << "flight" << flightNumber << endl;
    cout << "departureTime" << departureTime << endl;
    cout << "duration" << duration << endl;
    cout << "seats" << seats << endl;
}