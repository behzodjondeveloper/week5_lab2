#include <iostream>
#include <thread>
#include <chrono>
using namespace std;
int main() {
    int seconds;
    cout << "Enter the number of seconds: ";
    cin >> seconds;

    if (seconds <= 0) {
        cout << "Stopped" << endl;
        return 0;
    }
    while (seconds > 0) {
        seconds = seconds - 1;
        if (seconds > 0) {

            if (seconds == 1)
                cout << "1 second remaining" << endl;
            else
                cout << seconds << " seconds remaining" << endl;
        } else {
            cout << "Stopped" << endl;
        }
    }

    return 0;
}