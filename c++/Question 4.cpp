#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "enter a string:";
    cin >> input;

    if (input == "hello") {
        cout << "hello!" << endl;
    } else {
        cout << "goodbye!" << endl;
    }

    return 0;
}
