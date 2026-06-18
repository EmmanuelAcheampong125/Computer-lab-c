#include <iostream>
#include <string>
#include <cmath>
#include <sstream>
#include <iomanip>
using namespace std;

// helper function to get decimal from binary string
int binarytodecimal(string binary) {
    int decimal = 0;
    int base = 1;
    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1') decimal += base;
        base *= 2;
    }
    return decimal;
}

int main() {
    string binary;
    int choice;

    cout << "--- binary base conversion calculator ---\n";
    cout << "enter a binary number: ";
    cin >> binary;

    cout << "\nchoose the conversion destination:\n";
    cout << "1. convert binary to decimal\n";
    cout << "2. convert binary to hexadecimal\n";
    cout << "3. convert binary to octal\n";
    cout << "enter choice (1-3): ";
    cin >> choice;

    int decimalvalue = binarytodecimal(binary);

    switch(choice) {
        case 1:
            cout << "\n[decimal]: " << decimalvalue << endl;
            break;
        case 2:
            // using standard stream manipulators to print hex format
            cout << "\n[hexadecimal]: " << hex << toupper(0) << decimalvalue << endl;
            break;
        case 3:
            // using standard stream manipulators to print octal format
            cout << "\n[octal]: " << oct << decimalvalue << endl;
            break;
        default:
            cout << "\ninvalid choice selected." << endl;
    }

    return 0;
}
