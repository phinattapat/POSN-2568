#include <iostream>
int main(){
    char m[10];
    char n[10]; 
    char *p = m;
    char *q = n;
    for (int i=0;i<10;i++){
        std::cin >> *(p+i);
    }
    for (int i=0;i<10;i++){
        *(q+i) = *(p+i);
    }
    *(q + 10) = '\0';
    std::cout<<m;
    std::cout<<n;
}