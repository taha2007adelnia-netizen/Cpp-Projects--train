
#include<iostream>
#include<vector>

int main(){

    std::vector<double> resitances;

    double Voltage;
    double current;
    double resitance;
    double totalresitance = 0;
    int count;

    std::cout << "Enter Voltage: ";
    std::cin >> Voltage;

    if (Voltage <= 0) {
        std::cout << "Invalid Voltage\n";
        return 0;
    }

    std::cout << "Your Voltage Is: " << Voltage << "\n";

    std::cout << "How Many Resitances: ";
    std::cin >> count;

    if (count <= 0) {
        std::cout << "Invalid Count\n";
        return 0;
    }

    std::cout << "Your Count Is: " << count << "\n";

    for (int i = 0; i < count; i++) {

        std::cout << "Enter Resistance " << i + 1 << ": ";
        std::cin >> resitance;

        if (resitance <= 0) {
            std::cout << "Invalid Resistance\n";
            return 0;
        }

        resitances.push_back(resitance);
    }

    for (int i = 0; i < resitances.size(); i++) {
        totalresitance += resitances[i];
    }

    current = Voltage / totalresitance;

    std::cout << "Total Resistance Is: "
              << totalresitance << "\n";

    std::cout << "Current Is: "
              << current << "\n";

    return 0;
}
