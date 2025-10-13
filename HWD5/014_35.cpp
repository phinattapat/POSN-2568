#include <iostream>
int main(){
    int a,b,k=0;
    std::cin>>a>>b;
    k=a*b;
    while(k<=1000){
        std::cout<<k<<" ";
        k+=a*b;
    }
}