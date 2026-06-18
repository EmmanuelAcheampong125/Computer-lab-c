#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    string binary;
    cout << "enter a binary number string: ";
    cin >> binary;

    int decimal = 0;
    int base = 1; // 2^0

    // traverse the string from the rightmost character to the left
    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1') {
            decimal += base;
        }
        base *= 2;
    }

    cout << "decimal equivalent: " << decimal << endl;
    return 0;
}
