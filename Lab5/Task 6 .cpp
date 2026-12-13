#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

bool displayHotelPrices(string monthName, int nights) {
    double studioRate;
    double aptRate;

    if (monthName == "May" || monthName == "October") {
        studioRate = 50.00;
        aptRate = 65.00;
        if (nights > 14) {
            studioRate *= 0.70;
        } else if (nights > 7) {
            studioRate *= 0.95;
        }
    } else if (monthName == "June" || monthName == "September") {
        studioRate = 75.20;
        aptRate = 68.70;
        if (nights > 14) {
            studioRate *= 0.80;
        }
    } else if (monthName == "July" || monthName == "August") {
        studioRate = 76.00;
        aptRate = 77.00;
    } else {
        return false;
    }

    if (nights > 14) {
        aptRate *= 0.90;
    }

    cout << fixed << setprecision(2);
    cout << "Apartment: " << aptRate * nights << "$\n";
    cout << "Studio: " << studioRate * nights << "$";
    return true;
}

int main() {
    string monthName;
    int nights;

    cout << "Enter month: ";
    cin >> monthName;
    cout << "Enter number of nights: ";
    cin >> nights;

    if (nights <= 0) {
        cout << "The number of nights must be positive.";
    } else if (!displayHotelPrices(monthName, nights)) {
        cout << "Invalid month.";
    }

    return 0;
}
