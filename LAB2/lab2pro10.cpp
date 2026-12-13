#include <iostream>
using namespace std;

int main() {
    int days, years;

    cout << "Enter your age in Years: ";
    cin >> years;

    days = years * 365;

    cout << "Your age in days is approximately " << days << " days." << endl;

    return 0;
}
