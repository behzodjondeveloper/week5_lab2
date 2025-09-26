#include <iostream>
using namespace std;
int main() {
    int binary;
    cout << "Enter the binary number: ";
    cin >> binary;
    int decimal = 0;
    int base = 1;

    while (binary > 0) {
        int digit = binary % 10;
        decimal = decimal + digit * base;
        base = base * 2;
        binary = binary / 10;
    }
    cout << "The decimal number is " << decimal;
    return 0;
}