#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "enter two integers :" ;
    cin >> num1 >> num2;

    cout << "sum: "<< (num1 + num2) << endl;
    cout << "difference:" << (num1 - num2) << endl;
    cout << "product:" << (num1 * num2) << endl;
    
    if (num2 != 0) {
        cout << "quotient: " << (num1 / num2) << endl;
    } else {
        cout << "quotient: undefined (division by zero)" << endl;
    }

    return 0;
}
