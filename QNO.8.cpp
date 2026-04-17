#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "Geometry Calculator\n";
    cout << "1. Area of Circle\n";
    cout << "2. Area of Rectangle\n";
    cout << "3. Area of Triangle\n";
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    if (choice == 1) {
        float r;
        cout << "Enter radius: ";
        cin >> r;
        cout << "Area = " << 3.14159 * r * r << endl;
    }
    else if (choice == 2) {
        float length, width;
        cout << "Enter length and width: ";
        cin >> length >> width;
        cout << "Area = " << length * width << endl;
    }
    else if (choice == 3) {
        float base, height;
        cout << "Enter base and height: ";
        cin >> base >> height;
        cout << "Area = " << 0.5 * base * height << endl;
    }
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}