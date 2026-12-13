#include <iostream>
using namespace std;

main () {
    int hours, seconds;

    cout << "Enter the Number of Hours: ";
    cin >> hours;

    seconds = hours * 3600;

    cout << hours << " hours is equivalent to " << seconds << " seconds." << endl;

    return 0;
}
