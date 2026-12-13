#include <iostream>
using namespace std;

main () {
    double volt, ampere, watt;

    cout << "Enter the Voltage (in volts): ";
    cin >> volt;

    cout << "Enter the Current (in ampere): ";
    cin >> ampere;

    watt = volt * ampere;

    cout << "The Power is " << watt << " watts." << endl;

    return 0;
}
