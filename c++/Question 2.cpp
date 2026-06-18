#include <iostream>
#include <cmath> // required for pow()
using namespace std;

int main() {
    double radius;
    const double pi = 3.14159265358979323846;
    
    cout << "enter the radius of the circle: ";
    cin >> radius;

    // using pow() to simulate the exponentiation operator requested
    double area = pi * pow(radius, 2);

    cout << "the area of the circle is:" << area << endl;
    return 0;
}
