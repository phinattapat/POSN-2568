#include <iostream>
int main (){
    int sum=0,a;
    for (int i=0;i<10;i++){
        std::cin>>a;
        sum+=a;
    }
    std::cout<<(sum/10);
}