#include <stdio.h>
int main(){
    char c[100],c1[100];
    scanf("%s",c);
    int len1 = 0,num = 0,a = 0;
    int len = 0,num1 = 0;
    for(int i  = 0;c[i] != '\0';i++){
        len += 1;
    }
    c1[0] = c[0];
    for(int i= 1;i <= len;i++){
        if(a == 0){
            num1 += 1;
            if(c1[0] == c[i]){
                for(int j = 0;j < num1;j++){
                    if(c1[j] == c[i+j]){
                        num += 1;
                    }
                }
                if(num == num1){
                    a = 1;
                    break;
                }
            }
            c1[i] = c[i];
        }else{
            break;
        }
    }
    for(int i  = 0;c1[i] != '\0';i++){
        len1 += 1;
    }
    printf("[%s, %d]",c1,len/len1);
    return 0;
}