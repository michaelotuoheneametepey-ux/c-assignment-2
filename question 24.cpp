#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "1. Resistor\n";
    cout << "2. Capacitor\n";
    cout << "3. Diode\n";
    cout << "4. Transistor\n";
    cout << "5. LED\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "Resistor: Limits current.";
            break;
        case 2:
            cout << "Capacitor: Stores charge.";
            break;
        case 3:
            cout << "Diode: Allows current in one direction.";
            break;
        case 4:
            cout << "Transistor: Acts as a switch or amplifier.";
            break;
        case 5:
            cout << "LED: Emits light.";
            break;
        default:
            cout << "Invalid selection.";
    }

    return 0;
}
