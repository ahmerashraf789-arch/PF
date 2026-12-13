#include <iostream>
using namespace std;

int main () {
    float population, monthlyBirthRate, populationafter;

    cout << "Enter the current world Population: ";
    cin >> population;

    cout << "Enter monthly birth rate (number of births per month): ";
    cin >> monthlyBirthRate;

    populationafter = population + monthlyBirthRate * 12 * 30;

    cout << "The Population in three decades will be " << populationafter << endl;

    return 0;
}
