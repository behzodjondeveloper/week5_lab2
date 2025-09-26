#include <iostream>
using namespace std;

int main() {
    int rent = 1000;
    double total = 0;

    for (int year = 1; year <= 5; year++) {
        double yearlyRent = rent * 12;
        cout << "Year " << year << ": " << yearlyRent << endl;

        total = total + yearlyRent;
        rent = rent * 1.03;
    }

    cout << "Total rent for 5 years " << total;

    return 0;
}