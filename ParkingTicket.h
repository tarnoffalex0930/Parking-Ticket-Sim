#ifndef PARKINGTICKET_H
#define PARKINGTICKET_H

#include "ParkedCar.h"
#include <string>
using namespace std;

class ParkingTicket
{
private:
    ParkedCar car;
    string officerName;
    string badgeNumber;
    int fine;

public:
    ParkingTicket(ParkedCar c, string name, string badge, int minutesOver);

    void printTicket() const;
};

#endif
