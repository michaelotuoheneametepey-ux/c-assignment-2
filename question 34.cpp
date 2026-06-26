#include <iostream>
using namespace std;

int main() {
    float temp, sum = 0, average;
    int valid = 0;

    for(int i = 1; i <= 10; i++) {
        cout << "Enter temperature " << i << ": ";
        cin >> temp;

        if(temp < 0)
            continue;

        sum += temp;
        valid++;
    }

    if(valid > 0) {
        average = sum / valid;
        cout << "Average temperature = " << average << " °C";
    }
    else {
        cout << "No valid readings.";
    }

    return 0;
}
