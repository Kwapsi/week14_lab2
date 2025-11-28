#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    try {
        if (n == 0) {
            throw "Zero!";
        }
        cout << "Valid input" << endl;
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    cout << "Done" << endl;

    return 0;
}
