#include <iostream>
using namespace std;

int main () {
    float charge, time, current;

    cout << "Enter Charge (Q): ";
    cin >> charge;

    cout << "Enter Time (T): ";
    cin >> time;

    current = charge / time;

    cout << "Current is " << current << endl;

    return 0;
}
