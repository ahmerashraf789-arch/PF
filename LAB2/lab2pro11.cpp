#include <iostream>
using namespace std;

main () {
    string teamname;
    int wins, draws, losses, points;

    cout << "Enter Your Team Name: ";
    getline(cin, teamname);

    cout << "Enter No. of Wins: ";
    cin >> wins;

    cout << "Enter No. of Draws: ";
    cin >> draws;

    cout << "Enter No. of Losses: ";
    cin >> losses;

    points = (wins * 3) + (draws * 1) + (losses * 0);

    cout << teamname << " has obtained " << points << " points in the Asia Cup Tournament." << endl;

    return 0;
}
