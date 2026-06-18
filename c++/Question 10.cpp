#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "enter two integers: ";
    cin >> num1 >> num2;

    int maxval = (num1 > num2) ? num1 : num2;

    cout << "the larger number is: " << maxval << endl;
    return 0;
}
