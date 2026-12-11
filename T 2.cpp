#include <iostream>
#include <cmath>
using namespace std;

int main() {

    cout << "Print the area of a hexagon:";
    cout << "\n -------------------------------";
    double s;
    cout << " \nInput the side of the hexagon :";
    cin>> s;
    double a = (6 + pow(s, 2)) / ( 4 * tan(M_PI / 6)) ;
    cout <<"\n the area of the hexagon is : "<< a ;
    
    return 0;
    
}