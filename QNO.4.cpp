#include <iostream>
using namespace std;

int main() {
    float a = 10.0;
    float b = 10.0;

    a = a + 0.2;

    if (a > b) {
        cout << "a is larger, b is smaller" << endl;
    } else {
        cout << "b is larger, a is smaller" << endl;
    }

    return 0;
}