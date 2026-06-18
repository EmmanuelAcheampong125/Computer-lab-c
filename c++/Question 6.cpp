#include <iostream>
#include <cctype> // required for isupper()
using namespace std;

int main() {
    char ch;
    cout << "enter a character: ";
    cin >> ch;

    // combining conditions using logical and (&&) as requested
    if (isalpha(ch) && isupper(ch)) {
        cout << "uppercase letter" << endl;
    } else {
        cout << "not an uppercase letter" << endl;
    }

    return 0;
}
