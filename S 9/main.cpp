#include <iostream>
int main(){
    double Voltage;
    double Resitance;
    double Current;

    std::cout << "Enter Voltage =";
    std::cin >> Voltage;

    std::cout << "Enter Resitance = ";
    std::cin >> Resitance;

    Current = Voltage / Resitance;

    std::cout<< "Current ="  <<Current<<"\n";

return 0 ;
}