#include <iostream>
using namespace std;

int main() {
    int first, second;
    cout << "enter two integers:" ;
    cin >> first >> second;

    if (first > second) {
        cout << "first value is greater" << endl;
    } else {
        cout << "second value is greater" << endl; // triggers if second is larger or if they are equal
    }

    return 0;
}
