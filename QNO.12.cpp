#include <iostream>
using namespace std;

int main() {
    float income;
    int years;

    cout << "Enter annual income: ";
    cin >> income;

    cout << "Enter years at current job: ";
    cin >> years;

    if (income >= 35000 && years > 5) {
        cout << "You qualify for the loan." << endl;
    } else {
        cout << "You do not qualify for the loan." << endl;
    }

    return 0;
}