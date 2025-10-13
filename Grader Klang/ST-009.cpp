#include <iostream>
#include <string>

int main (){
    int n,x,c;
    std::cin>>n>>x;
    char l;
    if (n>16||n<2){
        std::cout<<"error";
        return 0;
    }
    if (x<0) x=-1*x;
    std::string converted = "";
    while (x>0){
        c = x % n;
        if (c>9) {converted = char(c+55)+ converted;}
        if (c<10&&c>=0) converted = std::to_string(c)+ converted;
        
        x/=n;
    }
    std::cout<<converted;
}