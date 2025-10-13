#include <iostream>
int main (){
    int a;
    std::cin>>a;
    for (int i=2;i<a;i++){
        if (a%i==0) {std::cout<<"isn't Prime";return 0;}
    }
    std::cout<<"is Prime";
}
