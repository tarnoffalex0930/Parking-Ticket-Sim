#include "ParkingMeter.h"

ParkingMeter::ParkingMeter(int min)
{
    minutesPurchased = min;
}

int ParkingMeter::getMinutes() const
{
    return minutesPurchased;
}