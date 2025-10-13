#include <iostream>
int main (){
    int n,k,c=0,i=0;
    float av;
    std::cin>>n;
    if (n<=0||n>=100)return 0;
    k = n*(n+1)/2;
    while(i<n){
        if (i%3==0 &&i%5==0) c+=i;
        i++;
    }
    av = k/n;
    std::cout<<k<<std::endl<<c<<std::endl<<av;
}