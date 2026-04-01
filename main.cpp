#include "PoliceOfficer.h"
#include <iostream>
using namespace std;

int main()
{
    PoliceOfficer officer("Smith", "1234");

    // Legal case
    ParkedCar car1("Toyota", "Camry", "Blue", "ABC123", 30);
    ParkingMeter meter1(60);
    officer.inspect(car1, meter1);

    // Illegal (<1 hour over)
    ParkedCar car2("Honda", "Civic", "Red", "XYZ789", 80);
    ParkingMeter meter2(60);
    officer.inspect(car2, meter2);

    // Illegal (>1 hour over)
    ParkedCar car3("Ford", "Focus", "Black", "LMN456", 200);
    ParkingMeter meter3(60);
    officer.inspect(car3, meter3);

    return 0;
}