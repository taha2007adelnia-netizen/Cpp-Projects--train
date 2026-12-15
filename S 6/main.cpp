#include<iostream>
#include<vector>
int main(){
    
    std::vector<double>Restors;
    double resitance;
    int count;
    double totalResistance = 0;


    std::cout<<"How Many Resitance:\n";
    std::cin>>count;

    for (int i = 0; i < count; i++)
    {
        std::cout<<"Enter Resitance:\n";
        std::cin>>resitance;
         Restors.push_back(resitance);
    }
    for (int i =0 ; i<Restors.size();i++)
    {
        totalResistance+=Restors[i];
    }
    std::cout<<"totalResistance is :"<< totalResistance<<"\n";
    
}