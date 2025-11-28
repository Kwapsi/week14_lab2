#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number: "<<endl;
    cin>>n;

    try {
        if (n>100) {
            throw n;
        }
        cout << "You entered: " << n << endl;
    }
    catch (int x){
        cout << "Error: " << x << endl;
    }
    return 0;
}