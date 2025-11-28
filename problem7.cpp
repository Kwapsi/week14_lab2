#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number: "<<endl;
    cin >> n;

    try {
        if (n == 0) {
            throw n;
        }
        else if (n < 0) {
            throw "Negative";
        }
        cout << "Valid" << endl;
    }
    catch (int x) {
        cout << x << endl;
    }
    catch (const char* msg) {
        cout << "Negative number" << endl;
    }

    return 0;
}
