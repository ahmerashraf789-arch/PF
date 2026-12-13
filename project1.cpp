#include <iostream>
#include <string>
using namespace std;

void Header() {
    cout << "***********************************************************************************************************************" << endl;
    cout << "*                                           Point of Sale Management System                                           *" << endl;
    cout << "***********************************************************************************************************************" << endl;
}

int menu() {
    int option;
    cout << "Select one of the following option numbers....." << endl;
    cout << "1. Add 1st Product Data" << endl;
    cout << "2. Add 2nd Product Data" << endl;
    cout << "3. Add 3rd Product Data" << endl;
    cout << "4. Calculate Total" << endl;
    cout << "5. View All Product Data" << endl;
    cout << "6. Exit" << endl;
    cout << "Your option..";
    cin >> option;
    return option;   // fixed
}

int main() {
    string name1, name2, name3;
    float price1 = 0, price2 = 0, price3 = 0;
    int quantity1 = 0, quantity2 = 0, quantity3 = 0;
    float tax1 = 0, tax2 = 0, tax3 = 0;
    float total1, total2, total3;

    while (true) {
        Header();
        int option = menu();

        if (option == 1) {
            cout << "Enter Product name=";
            cin >> name1;
            cout << "Enter price of Product=";
            cin >> price1;
            cout << "Enter quantity of Product=";
            cin >> quantity1;
            cout << "Enter tax on product=";
            cin >> tax1;
        }
        else if (option == 2) {
            cout << "Enter Product name=";
            cin >> name2;
            cout << "Enter price of Product=";
            cin >> price2;
            cout << "Enter quantity of Product=";
            cin >> quantity2;
            cout << "Enter tax on product=";
            cin >> tax2;
        }
        else if (option == 3) {
            cout << "Enter Product name=";
            cin >> name3;
            cout << "Enter price of Product=";
            cin >> price3;
            cout << "Enter quantity of Product=";
            cin >> quantity3;
            cout << "Enter tax on product=";
            cin >> tax3;
        }
        else if (option == 4) {
            // calculate totals here
        }
        else if (option == 5) {
            // display products here
        }
        else if (option == 6) {
               // exit the loop
        }
    }
    return 0;
}