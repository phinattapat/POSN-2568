#include <iostream>
int main(){
    char m[10];
    std::cin>>m;
    char *p=m;
    int i=0;
    while (*(p+i)!='\0'){
        if (*(p+i)<='z'&&*(p+i)>='a')std::cout<<char(*(p+i)-32);
        else std::cout<<*(p+i);
        i++;
    }
}