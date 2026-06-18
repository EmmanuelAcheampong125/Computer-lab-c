#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "enter a number: ";
    cin >> num;

    // must be odd (num % 2 != 0) and divisible by 3 (num % 3 == 0)
    if ((num % 2 != 0) && (num % 3 == 0)) {
        cout << num <<  "is both odd and divisible by 3." << endl;
    } else {
        cout << num <<  "does not meet both conditions." << endl;
    }

    return 0;
}
