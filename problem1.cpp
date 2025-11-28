#include <iostream>
using namespace std;

int main() {
    double numerator, denominator, divide;

    cout << "Enter a numerator: ";
    cin >> numerator;
    cout << "Enter a denominator: ";
    cin >> denominator;

    try {
        if (denominator == 0) {
            throw 0;
        }
        divide = numerator / denominator;
        cout << numerator<<" / "<<denominator<<" = "<<divide<<endl;
    }
    catch (int num_exception) {
        cout<<"Division by zero!"<<num_exception<<endl;
    }
    return 0;
}