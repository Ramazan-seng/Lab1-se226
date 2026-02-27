#include <iostream>

using namespace std;

int main() {
    int seconds, hours, minutes, remaining, secs;

    cout << "Please enter seconds." << endl;
    cin >> seconds;

    hours = seconds / 3600;
    remaining = seconds % 3600;

    minutes = remaining / 60;
    secs = remaining % 60;

    cout << seconds << " seconds is "
         << hours << " hours "
         << minutes << " minutes "
         << secs << " seconds." << endl;
}