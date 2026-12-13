#include <iostream>
using namespace std;

main () {
    string name;
    double metric, inter, ecat, aggregate;

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Metric Marks (out of 1100): ";
    cin >> metric;

    cout << "Enter Inter. Marks (out of 550): ";
    cin >> inter;

    cout << "Enter Ecat Marks (out of 400): ";
    cin >> ecat;

    aggregate = (metric / 1100) * 10 + (inter / 550) * 40 + (ecat / 400) * 50;

    cout << "Student Name: " << name << endl;
    cout << "Aggregate: " << aggregate << endl;

    return 0;
}
