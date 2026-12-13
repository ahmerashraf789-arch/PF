#include <iostream>
#include <cstdlib>
using namespace std;

void check(int a, int b, int c, int d) {
    int e = a * 60 + b;
    int f = c * 60 + d;
    int g = f - e;

    if (g > 0) {
        cout << "Late" << endl;
        if (g < 60) {
            cout << g << " minutes after the start" << endl;
        } else {
            int h = g / 60;
            int m = g % 60;
            cout << h << ":";
            if (m < 10) cout << "0";
            cout << m << " hours after the start" << endl;
        }
    } else if (g >= -30) {
        cout << "On time" << endl;
        if (g < 0) {
            cout << abs(g) << " minutes before the start" << endl;
        }
    } else {
        int x = abs(g);
        cout << "Early" << endl;
        if (x < 60) {
            cout << x << " minutes before the start" << endl;
        } else {
            int h = x / 60;
            int m = x % 60;
            cout << h << ":";
            if (m < 10) cout << "0";
            cout << m << " hours before the start" << endl;
        }
    }
}

int main() {
    int a, b, c, d;
    cout << "Enter exam hour: ";
    cin >> a;
    cout << "Enter exam minute: ";
    cin >> b;
    cout << "Enter student hour: ";
    cin >> c;
    cout << "Enter student minute: ";
    cin >> d;
    cout << endl;
    check(a, b, c, d);
    system("pause");
    return 0;
}