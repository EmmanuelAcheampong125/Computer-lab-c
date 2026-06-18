#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "enter a string: ";
    cin >> input;

    // c++ doesn’t have a native python-style “in” keyword, 
    // so we use the .find() method to achieve the explicit logic.
    if (input.find('a') != string::npos) {
        cout << "contains 'a'" << endl;
    } else {
        cout << "does not contain 'a'" << endl;
    }

    return 0;
}
