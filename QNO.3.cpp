#include <iostream>
using namespace std;

int main() {
    int num1, num2;

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    if (num1 > num2) {
        cout << "Larger: " << num1 << endl;
        cout << "Smaller: " << num2 << endl;
    } else {
        cout << "Larger: " << num2 << endl;
        cout << "Smaller: " << num1 << endl;
    }

    return 0;
}