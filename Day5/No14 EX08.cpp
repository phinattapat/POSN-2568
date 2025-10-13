#include <iostream>
int main (){
    int a;
    std::cin >>a;
    
    for (;a>0;){
        std::cout<<(a%10);
        a = a/10;
    }
}