#include <iostream>
using namespace std;

int main() {
    int month, day, year;

    cout << "Enter month: ";
    cin >> month;

    cout << "Enter day: ";
    cin >> day;

    cout << "Enter two-digit year: ";
    cin >> year;

    if (month * day == year) {
        cout << "The date is MAGIC." << endl;
    } else {
        cout << "The date is NOT MAGIC." << endl;
    }

    return 0;
}