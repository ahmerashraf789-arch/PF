#include <iostream>
using namespace std;

int main () {
    float weightinPounds;

    cout << "Enter Weight In Pounds: ";
    cin >> weightinPounds;

    float weightinKg = 0.454 * weightinPounds;

    cout << weightinPounds << " Pounds is equal to " << weightinKg << " kilograms." << endl;

    return 0;
}
