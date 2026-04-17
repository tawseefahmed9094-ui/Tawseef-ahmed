#include <iostream>
using namespace std;

int main() {
    int r1, r2, r3;

    cout << "Enter times of 3 runners: ";
    cin >> r1 >> r2 >> r3;

    if (r1 < r2 && r1 < r3) {
        cout << "First: Runner 1" << endl;

        if (r2 < r3) {
            cout << "Second: Runner 2\nThird: Runner 3";
        } else {
            cout << "Second: Runner 3\nThird: Runner 2";
        }
    } 
    else if (r2 < r1 && r2 < r3) {
        cout << "First: Runner 2" << endl;

        if (r1 < r3) {
            cout << "Second: Runner 1\nThird: Runner 3";
        } else {
            cout << "Second: Runner 3\nThird: Runner 1";
        }
    } 
    else {
        cout << "First: Runner 3" << endl;

        if (r1 < r2) {
            cout << "Second: Runner 1\nThird: Runner 2";
        } else {
            cout << "Second: Runner 2\nThird: Runner 1";
        }
    }

    return 0;
}