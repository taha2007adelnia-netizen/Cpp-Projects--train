#include <iostream>
int main(){

    double Voltage;

    std::cout<<"Enter Voltage\n";
    std::cin>>Voltage;

    if(Voltage > 12){
        std::cout<<"Voltage Is High";
    }else if (Voltage == 12){
        std::cout<<"Voltage IS Noraml\n";
    }else{
        std::cout<<"Voltage Is Low\n";
    }
    
return 0 ;
}