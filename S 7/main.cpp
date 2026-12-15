
#include <iostream>
#include <vector>

int main() {

    double resistance;
    double Voltage;
    std::vector<double> Resistances;
    int count;
    double totalResistances = 0;
    double current;

    std::cout << "Enter Voltage: ";
    std::cin >> Voltage;

    std::cout << "How Many Resistances? ";
    std::cin >> count;

    for (int i = 0; i < count; i++) {
        std::cout << "Enter Resistance: ";
        std::cin >> resistance;

        Resistances.push_back(resistance);
    }

    for (int i = 0; i < Resistances.size(); i++) {
        totalResistances += Resistances[i];
    }

    current = Voltage / totalResistances;

    std::cout << "Total Resistance = "
              << totalResistances << " Ohm\n";

    std::cout << "Total Current = "
              << current << " A\n";

    return 0;
}
