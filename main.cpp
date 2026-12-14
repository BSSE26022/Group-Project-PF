#include "functions.h"

int main() {
    string registeredNames[200];

    cout << "Registrations" << endl;
    int registrations = registeration(registeredNames, 200);
    cout << "Number of Registrations = " << registrations << endl;

    int bookingStatus[200] = {};
    bookingMenu(registeredNames, bookingStatus, registrations);
    string performanceNames[40];
    string performanceTypes[10];
    string performanceTimes[10];
    int performanceCount = 0;
    int performanceNameCount = 0;

    managePerformances(performanceNames, performanceTypes, performanceTimes,
                       performanceCount, performanceNameCount);

    string equipment[10][2];
    int equipmentCount = 0;

    equipmentMenu(equipment, 10, equipmentCount);

    int spendings = financing(registrations, equipment, equipmentCount);
    cout << "Total Cost = " << spendings << endl;
    IsProfit(spendings, registrations);

    feedback();

    return 0;
}
