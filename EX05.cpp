#include <iostream>
int main(){
    int a;
    std::cin >> a;
    if (a%2==0 && a>50) std::cout << "true";
    else std::cout << "false";
}