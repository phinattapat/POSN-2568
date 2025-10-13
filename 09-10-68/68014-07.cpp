#include <iostream>
int pow(int a=1,int n=1){
    if (n==0)return a;
    else return pow(a*10,n-1);
}
int main(){
    int m[]={0,0,0,0,0,0,4,2,4,0};
    int n[]={0,0,0,0,0,0,9,7,9,5};
    int *p=m;
    int *q=n;
    int sum=0;
    for (int i=9;i>=0;i--){
        sum+=(*(p+i)+*(q+i))*pow(1,9-i);
    }
    std::cout<<sum;
}