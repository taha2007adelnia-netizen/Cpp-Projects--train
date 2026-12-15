#include<iostream>
#include<vector>
int main(){
    std::vector<double>resistors;
    int count;
    double resitance;

    std::cout << "How many resistors? ";
    std::cin>>count;
    for (int i=0; i<count;i++)
    {
       std::cout<<"Enter Resitance\n";
       std::cin>>resitance;
       
       resistors.push_back(resitance);
    }
    
}