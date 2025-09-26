#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    double sum = 0;

    for (int i = 1; i <= n; i++) {
        cout << "1/" << i;
        if (i < n) {
            cout << " + ";
        }
        sum = sum + 1.0 / i;
    }

    cout << endl;
    cout << " The Sum is " << sum;

    return 0;
}