#include <iostream>
int main (){
    int a,b,k;
    std::cin >> a;
    if (a<0 || a>100) {std:: cout << "Invalid";return 0;}
    std::cin >> b;
    if (b<0 || b>100) {std:: cout << "Invalid"; return 0;}
    k = ((a+b)/2);
    std::cout << k << " %" << std::endl;
    if (k>=80 && k<=100) std::cout << "G";
    else if (k>=50 && k<80) std::cout << "P";
    else std::cout << "F";
}