#include <iostream>
int main (){
    int sum=0,a,min,max=0;
    for (int i=0;i<10;i++){
        std::cin>>a;
        if (a>max) max=a;
        if (a<min) min=a;
    }
    std::cout<<min<<" "<<max;
}