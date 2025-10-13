#include <iostream>
int main (){
    int id;
    char g;
    std::string k;
    std::cin >> id;
    
    if ((((id%1000)-(id%100))/100)==0){
        g = 'A';
        k = "1Yr";
    }
    else if ((((id%1000)-(id%100))/100)>0 && (((id%1000)-(id%100))/100)<4){
        g = 'B';
        k = "1Sm";
    }
    else{
        g = 'C';
        k = "2Wk";
    }
    std::cout << (((id%1000)-(id%100))/100) << g << k;
    return 0;
}