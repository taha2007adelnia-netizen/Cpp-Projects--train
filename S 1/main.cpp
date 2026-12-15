#include<iostream>
int main(){
    double Voltage;
    double Resitance;
    double Currenr;

    std::cout<< "Enter Voltage:\n";
    std::cin>> Voltage;     
    std::cout<<"Your Voltage IS :"<<Voltage<<"\n";

    std::cout<< "Enter Resitance:\n";
    std::cin>> Resitance;     
    std::cout<<"Your Resitance :"<<Resitance<<"\n";
    if(Resitance == 0){
        "Error: Resistance cannot be zero!\n";
    }else{
        Currenr = Voltage / Resitance;
        std::cout<<"Current Is ="<<Currenr<<"\n";
    }

}