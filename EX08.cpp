#include <iostream>
int main (){
    int a;
    std:: cin>>a;
    if (a>=33 && a<=126) std:: cout << char(a);
    else std:: cout << "Invalid";
}