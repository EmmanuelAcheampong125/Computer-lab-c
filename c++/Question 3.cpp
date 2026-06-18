#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "enter three integers: ";
    cin >> a >> b >> c;

    if (a == b && b == c) {
        cout << "equal" << endl;
    } else {
        cout << "not equal" << endl;
    }

    return 0;
}
