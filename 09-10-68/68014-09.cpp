#include <iostream>
int toint(char n){
    return int(n-'0');
}
int main(){
    char m[10];
    int c = 0;
    std::cin>>m;
    char *p=m;
    for (int i=0;i<10;i++){
        if (toint(*(p+i))%2==1)c++;
    }
    std::cout<<c;
}