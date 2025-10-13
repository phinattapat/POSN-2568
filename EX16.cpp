#include <iostream>
int main (){
    char a;
    std::cin>>a;
    if (int(a)>=65 && int(a)<=90) std::cout << char(int(a)+32);
    else if (int(a)>=91 && int(a)<=122) std::cout << char(int(a)-32); else std::cout << "error";
}