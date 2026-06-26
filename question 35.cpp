#include <iostream>
using namespace std;

int main() {
    float power, total = 0;

    while(total <= 3000) {
        cout << "Enter appliance power rating: ";
        cin >> power;

        total += power;

        if(total > 3000) {
            cout << "Load limit exceeded.\n";
            break;
        }
    }

    cout << "Final load = " << total << " W";

    return 0;
}
