#include <iostream>
int main(){
    char m[10],n[10];
    std::cin>>m>>n;
    char *p=m,*q=n;
    int k=0,l=0,t=0;
    while (*(p+k)!='\0')k++;
    while (*(q+l)!='\0')l++;
    for (int i=0;i<k;i++){
        t=0;
        for (int j=0;j<l;j++){
            if (*(p+i+j)!=*(q+j)) t=1;
        }
        if (t==0){
            std::cout<<i+1;
            return 0;
        }
    }
    std::cout<<0;
}