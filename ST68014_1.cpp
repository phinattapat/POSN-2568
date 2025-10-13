#include <iostream>
int main(){
    int n=20;
    char k[n];
    std::cin>>k;
    char a;
    for (int i=0;i<n;i++){
        a = k[i];
        if (int(a)>=65 && int(a)<=90) std::cout << char(int(a)+32);
        else if (int(a)>=91 && int(a)<=122) std::cout << char(int(a)-32); else std::cout << a;
    }
}