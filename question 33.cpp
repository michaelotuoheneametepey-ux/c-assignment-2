#include <iostream>
using namespace std;

int main() {
    float voltage;

    do {
        cout << "Enter battery voltage: ";
        cin >> voltage;

        if(voltage >= 12)
            cout << "Battery normal.\n";

    } while(voltage >= 12);

    cout << "Battery voltage low.";

    return 0;
}
