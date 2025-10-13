#include <iostream>
#include <string>
#include <cmath>
std::string con(int n,int x){
    char l;
    int c;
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
    return converted;
}
int main (){
    int n,converted1=0;
    std::string x;
    std::cin>>x;
    for (int i=0;i<x.length();i++){
        if (int(x[i])>70||int(x[i])<0) return 0;
        if (int(x[i])>=48&&int(x[i])<=57)n=int(x[i])-48;
        if (int(x[i])>=65) n=int(x[i])-55;  
        //std::cout<<n<<" ";
        converted1+=n*pow(16,x.length()-i-1);
        //std::cout<<n<<"\t"<<i<<"\t"<<pow(16,i);
        //std::cout<<std::endl;
    }
    std::cout<<con(2,converted1)<<std::endl;
    std::cout<<con(8,converted1);
    

    
    
}