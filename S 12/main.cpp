
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

    double voltage;
    double totalResistance = 0;
    double reciprocalSum = 0;
    double equivalentResistance = 0;
    double current = 0;

    int circuitType;
    int count = 1;

    string voltageInput;
    string input;

    vector<double> resistances;

    
    while (true) {

        cout << "Enter Voltage: ";
        cin >> voltageInput;

        try {
            size_t pos;
            voltage = stod(voltageInput, &pos);

            if (pos != voltageInput.length() || voltage <= 0) {
                cout << "Invalid Voltage! Try Again.\n";
                continue;
            }

            break;
        }
        catch (...) {
            cout << "Wrong Input! Enter Again.\n";
        }
    }

    cout << "Your Voltage: " << voltage << " V\n";

    
    cout << "1. Series Circuit\n";
    cout << "2. Parallel Circuit\n";
    cout << "Choose Circuit Type: ";

    while (!(cin >> circuitType) || (circuitType != 1 && circuitType != 2)) {

        cout << "Invalid Choice! Enter 1 or 2: ";

        cin.clear();
        cin.ignore(10000, '\n');
    }

    // Get Resistances
    while (true) {

        cout << "\nEnter Resistance " << count;
        cout << " (Type End to finish): ";

        cin >> input;

        if (input == "End" || input == "end") {
            break;
        }

        try {

            size_t pos;
            double resistance = stod(input, &pos);

            if (pos != input.length() || resistance <= 0) {
                cout << "Invalid Resistance! Try Again.\n";
                continue;
            }

            resistances.push_back(resistance);
            count++;

        }
        catch (...) {
            cout << "Wrong Input! Enter a Number.\n";
        }
    }

    // Check Resistance List
    if (resistances.empty()) {
        cout << "\nNo Resistance Entered!\n";
        return 0;
    }

    cout << "\nInput Finished!\n";
    cout << "Number of Resistances: "
         << resistances.size() << "\n";

    // Calculate Equivalent Resistance
    if (circuitType == 1) {

        for (int i = 0; i < resistances.size(); i++) {
            totalResistance += resistances[i];
        }

        equivalentResistance = totalResistance;
    }

    else if (circuitType == 2) {

        for (int i = 0; i < resistances.size(); i++) {
            reciprocalSum += 1.0 / resistances[i];
        }

        equivalentResistance = 1.0 / reciprocalSum;
    }

    
    current = voltage / equivalentResistance;

    
    cout << "\n========== RESULTS ==========\n";

    cout << "Equivalent Resistance: "
         << equivalentResistance << " Ohm\n";

    cout << "Total Current: "
         << current << " A\n";

    return 0;
}
