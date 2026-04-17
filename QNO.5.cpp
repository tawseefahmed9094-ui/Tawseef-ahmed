#include <iostream>
using namespace std;

int main() {
    int num, den;

    cout << "Enter numerator and denominator: ";
    cin >> num >> den;

    if (den != 0) {
        cout << "Result: " << (float)num / den << endl;
    } else {
        cout << "Division by zero is not possible." << endl;
    }

    return 0;
}