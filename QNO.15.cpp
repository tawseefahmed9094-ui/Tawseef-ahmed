#include <iostream>
using namespace std;

int main() {
    float sales, commissionRate;

    cout << "Enter sales amount: ";
    cin >> sales;

    if (sales <= 10000) {
        commissionRate = 0.10;
    }
    else if (sales <= 15000) {
        commissionRate = 0.15;
    }
    else {
        commissionRate = 0.20;
    }

    cout << "Commission rate = " << commissionRate << endl;

    return 0;
}