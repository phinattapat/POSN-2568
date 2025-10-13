#include <stdio.h>
int main (){
    int i = -1;
    while(i--){
        printf("n: %d\n",i);
    }
    printf("Out of loop\nn = %d",i);
}