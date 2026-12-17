#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){

    double reciprocalSum = 0;
    double equivalentResistance = 0;
    double voltage;
    double totalresitance = 0;
    double current = 0;
    int circuitType;
    int count = 1;
    string voltageInput;
    

    std::vector<double>resistances;
    std::string input;


    while (true)
    {
        cout << "Enter voltage please: ";
        cin >> voltageInput;

        try
        {
            size_t pos;
            voltage = stod(voltageInput, &pos);

                if (pos != voltageInput.length() ; voltage <= 0)
                {
                    cout << "Invalid Voltage! Please try again.\n";
                    continue;
                }

            break;
        }
        catch (...)
        {
        cout << "Wrong Input! Please Enter Again.\n";
        }
    }

    cout << "Your voltage is: " << voltage << "\n";

    std::cout << "If Your Circuit is Series Circuit Type Number 1\n";
    std::cout << "If Your Circuit is Parallel Circuit Type Number 2\n";
    std::cin >> circuitType;

    while ( circuitType != 1 && circuitType != 2 )
    {
        std::cout << "Invaild Number !\n" << "Enter Agin:\n";
        std::cin >> circuitType;
    }
    if( circuitType == 1 ){
        std::cout << "CircuitType IS : 1. Series Circuit\n" ;
    }
    else if ( circuitType == 2)
    {
        std::cout << "CircuitType IS : 2. Parallel Circuit\n" ;
    }
    while (true)
    {
        std::cout << "Enter Resistance Number " << count << ": \n" << "If Resitance Is Finish Type End\n";
        std::cin >> input;

        if (input == "End"  || input == "end") {
            break;
        }
        double resistance = std::stod(input);

        resistances.push_back(resistance);

        count++;
    }
    std::cout << "Input Finished!\n";

    if (resistances.size() > 0) {
        std::cout << "Number of resistances: "
                  << resistances.size() << "\n";
    } 
    if (resistances.empty()) {
    cout << "No resistance entered!\n";
    return 0;
    }
    if ( circuitType == 1){
        for ( int i = 0 ; i < resistances.size() ; i++){
            totalresitance += resistances[i];
        }
        equivalentResistance = totalresitance;
        cout << "Equivalent Resistance: "<< equivalentResistance << " Ohm\n";
    }
    else if( circuitType == 2){
        for ( int i = 0 ; i < resistances.size() ; i++){
            reciprocalSum += 1.0 / resistances[i];
        }
        equivalentResistance = 1.0 / reciprocalSum;
    }
        current = voltage / equivalentResistance;

        cout << "Equivalent Resistance: " << equivalentResistance << " Ohm\n";

        cout << "Total Current: "<< current << " A\n";
}