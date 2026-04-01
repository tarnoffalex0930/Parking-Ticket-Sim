#include "ParkingTicket.h"
#include <iostream>
using namespace std;

ParkingTicket::ParkingTicket(ParkedCar c, string name, string badge, int minutesOver)
    : car(c)
{
    officerName = name;
    badgeNumber = badge;

    int hours = (minutesOver / 60) + 1;

    fine = 25 + (hours - 1) * 10;
}

void ParkingTicket::printTicket() const
{
    cout << "\n--- PARKING TICKET ---\n";
    cout << car.getMake() << " " << car.getModel() << endl;
    cout << "Color: " << car.getColor() << endl;
    cout << "License: " << car.getLicense() << endl;
    cout << "Fine: $" << fine << endl;
    cout << "Officer: " << officerName << " Badge: " << badgeNumber << endl;
}