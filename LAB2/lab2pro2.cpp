#include <iostream>
using namespace std;

int main () {
    string name;
    float aggregate, rollNumber;
    char section;

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Roll Number: ";
    cin >> rollNumber;

    cout << "Enter Aggregate: ";
    cin >> aggregate;

    cout << "Enter Section: ";
    cin >> section;

    cout << "Student Information: " << endl;
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollNumber << endl;
    cout << "Aggregate: " << aggregate << endl;
    cout << "Section: " << section << endl;

    return 0;
}
