#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    try {
        if(n%2!=0) {
            throw 0;
        }
        cout <<"Even"<<endl;
    }
    catch (int x) {
        cout<<x<<endl;
    }
    return 0;
}