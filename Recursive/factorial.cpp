#include <iostream>
int facto(int n){
    
    if (n>1) return n* facto(n-1);
    return n;
}
int main (){
    int num;
    std::cin>>num;
    std::cout <<facto(num);
}