#include <stdio.h>
int main (){
    char i = 'C';
    printf("start\n");
    while (i<'G'){
        printf("%d_",i);
        i++;
    }
    printf("\nend while loop");
}