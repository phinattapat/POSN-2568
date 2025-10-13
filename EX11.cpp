#include <iostream>
int main (){
    int sum=0,a=0;
    for (int i=0;i<4;i++) {
        std::cin>>a; 
        if (a<0||a>100){std:: cout << "Invalid"; return 0;}
        else sum = sum + a;
        
    }
    std:: cout << (sum/4) << std::endl;
    
}