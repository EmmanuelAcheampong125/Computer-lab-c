#include <iostream>
using namespace std;

int main() {
    float num1, num2;
    cout << "enter two floating-point numbers: ";
    cin >> num1 >> num2;

    float maxval = (num1 > num2) ? num1 : num2;

    cout << "the larger value is: " << maxval << endl;
    return 0;
}
