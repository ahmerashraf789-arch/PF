#include <iostream>
using namespace std;

int main () {
    float area, length, width;

    cout << "Enter length of Rectangle: ";
    cin >> length;

    cout << "Enter width of Rectangle: ";
    cin >> width;

    area = length * width;

    cout << "Area of Rectangle: " << area << endl;

    return 0;
}
