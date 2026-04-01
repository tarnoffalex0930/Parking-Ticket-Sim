#include "PoliceOfficer.h"
#include <iostream>
using namespace std;

PoliceOfficer::PoliceOfficer(string n, string b)
{
    name = n;
    badge = b;
}

void PoliceOfficer::inspect(const ParkedCar& car, const ParkingMeter& meter) const
{
    int parked = car.getMinutes();
    int purchased = meter.getMinutes();

    if (parked > purchased)
    {
        int over = parked - purchased;
        ParkingTicket ticket(car, name, badge, over);
        ticket.printTicket();
    }
    else
    {
        cout << "\nNo violation. Car is legally parked.\n";
    }
}