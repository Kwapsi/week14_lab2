#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    try {
        if (num < 0) {
            throw "Negative number not allowed";
        }
        cout << num*num << endl;
    }
    catch (const char* err) {
        cout << err << endl;
    }
    return 0;
}