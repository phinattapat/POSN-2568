#include <iostream>
int main(){
    int m[10];
    int *p = m,sum=0;
    for (int i=0;i<10;i++){
        std::cin >> *(p+i);
    }
    for (int i=0;i<10;i++){
        sum+= *(p+i);
    }
    std::cout<<sum;
}