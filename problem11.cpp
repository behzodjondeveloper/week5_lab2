#include <iostream>
using namespace std;

int main() {
    int num;
    int positive = 0, negative = 0;
    int sum = 0;

    cout << "Enter integers : ";

    while (true) {
        cin >> num;
        if (num == 0) break;

        if (num > 0) {
            positive++;
        } else {
            negative++;
        }

        sum += num;
        count++;
    }

    if (count == 0) {
        cout << "No numbers were entered except 0." << endl;
    } else {

        cout << "The number of positives: " << positive << endl;
        cout << "The number of negatives: " << negative << endl;
        cout << "The total: " << sum << endl;

    }

    return 0;
}