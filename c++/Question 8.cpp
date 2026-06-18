#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "enter an integer: ";
    cin >> num;

    if (num % 2 != 0) {
        cout << "odd number" << endl;
    } else {
        cout << "even number" << endl;
    }

    return 0;
}
