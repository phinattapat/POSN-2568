#include <stdio.h>
int main (){
    int num = 123456;
    while(num>0){
        int u = num%10;
        printf("%d",u);
        num/=10;
    }
}