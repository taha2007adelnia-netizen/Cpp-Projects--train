#include<iostream>
int main(){
    int NoeMadar;

    std::cout << "Enter NoeMadar: \n";
    std::cout << "If It's Series Circuit Type 1\n";
    std::cout << "If It's Parallel Circuit Type 2\n";

    std::cin >> NoeMadar;
    if ( NoeMadar == 1)
    {
        std::cout << " NoeMadar Is Series Circuit";
    }
    else if( NoeMadar == 2){
        std::cout << " NoeMadar Is Parallel";
    }
    else{
        std::cout << "SikTir";
    }
    

}