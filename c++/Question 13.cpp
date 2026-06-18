#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "enter two integers to swap (a and b): ";
    cin >> a >> b;

    cout << "before swap: a =  "<< a << ", b =  "<< b << endl;

    a = a ^ b;
    b = a ^ b; // holds original value of a
    a = a ^ b; // holds original value of b

    cout << "after swap: a =  "<< a << ", b = " << b << endl;
    return 0;
}
