#include <iostream>
using namespace std;

void calculateBill(char serviceType, char timeOfDay, int minutes) {
    double totalBill;

    if (serviceType == 'r' || serviceType == 'R') {
        if (minutes <= 50) {
            totalBill = 10;
        } else {
            totalBill = 10 + (minutes - 50) * 0.20;
        }
        cout<<"Service: Regular"<<endl;
    } else if (serviceType == 'p' || serviceType == 'P') {
        totalBill = 25;
        if (timeOfDay == 'D' || timeOfDay == 'd') {
            if (minutes > 75) {
                totalBill = totalBill + (minutes - 75) * 0.10;
            }
        } else if (timeOfDay == 'N' || timeOfDay == 'n') {
            if (minutes > 100) {
                totalBill = totalBill + (minutes - 100) * 0.05;
            }
        }
        cout<<"Service: Premium"<<endl;
    } else {
        cout<<"Invalid service code!"<<endl;
        return;
    }

    cout<<"Minutes used: "<<minutes<<endl;
    cout<<"Amount due: $"<<totalBill<<endl;
}

int main() {
    char serviceType;
    char timeOfDay = 'D';
    int minutes = 0;

    cout<<"Enter service code (R/P): ";
    cin>>serviceType;

    if (serviceType == 'r' || serviceType == 'R') {
        cout<<"Enter Minutes used: ";
        cin>>minutes;
    } else if (serviceType == 'p' || serviceType == 'P') {
        cout<<"Enter Daytime or Nighttime (D/N): ";
        cin>>timeOfDay;
        cout<<"Enter Minutes used: ";
        cin>>minutes;
    }

    calculateBill(serviceType, timeOfDay, minutes);

    return 0;
}