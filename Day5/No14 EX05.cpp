#include <stdio.h>
int main (){
    int i = 9,n=100;
    while(n>0){
        printf("%d ",n);
        n-=i;
        i*=2;
    }
}