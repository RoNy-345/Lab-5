#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x1, y1, x2, y2;
    int choice;
    do {
        cout << "Please enter the first point (x1,y1):\n";
        cin >> x1 >> y1;
        cout << "Please enter the second point (x2,y2):\n";
        cin >> x2 >> y2;

        double d = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
        cout << "The distance between the two points = " << d << endl;

        cout << "Press Zero if you want to stop, and One to continue\n";
        cin >> choice;
    } while (choice == 1);

    cout << "End of the program!!" << endl;
    return 0;
}
