#include <iostream>
using namespace std;

int main() {
    string string;
    cout << "Enter a string: ";
    cin >> string;

    try {
        if (string.length() > 10) {
            throw "Too long!";
        }
        cout << string << endl;
    }
    catch (const char* err) {
        cout << err << endl;
    }
    return 0;
}