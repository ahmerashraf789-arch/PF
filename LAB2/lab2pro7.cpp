#include <iostream>
using namespace std;

main() {
    double mb, kb, bytes, bits;

    cout << "Enter the size in MegaBytes (MBs): ";
    cin >> mb;

    kb = 1024 * mb;
    bytes = 1024 * kb;
    bits = 8 * bytes;

    cout << mb << " MBs is euqal to " << bits << " Bits." << endl;

    return 0;
}
