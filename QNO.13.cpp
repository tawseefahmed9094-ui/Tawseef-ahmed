#include <iostream>
using namespace std;

int main() {
    int model;

    cout << "Enter TV Model (100, 200, 300): ";
    cin >> model;

    if (model == 300) {
        cout << "Features: Picture-in-picture, Stereo sound, Remote control" << endl;
    }
    else if (model == 200) {
        cout << "Features: Stereo sound, Remote control" << endl;
    }
    else if (model == 100) {
        cout << "Features: Remote control" << endl;
    }
    else {
        cout << "Invalid model!" << endl;
    }

    return 0;
}