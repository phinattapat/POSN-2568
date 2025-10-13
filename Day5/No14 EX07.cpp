#include <iostream>
int main (){
    int x,y;
    std::cin >>x;
    do{
        std::cin>>y;
        x+=y;
    }
    while(y!=0);
    std::cout << "Sum: "<< x;
}