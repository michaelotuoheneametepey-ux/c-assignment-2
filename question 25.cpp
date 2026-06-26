#include <iostream>
using namespace std;

int main() {
    int choice;
    float V, I, P, R, T, E;

    cout << "1. Power\n";
    cout << "2. Resistance\n";
    cout << "3. Energy\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch(choice) {
        case 1:
            cin >> V >> I;
            P = V * I;
            cout << "Power = " << P << " W";
            break;

        case 2:
            cin >> V >> I;
            R = V / I;
            cout << "Resistance = " << R << " Ohms";
            break;

        case 3:
            cin >> P >> T;
            E = P * T;
            cout << "Energy = " << E << " J";
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}
