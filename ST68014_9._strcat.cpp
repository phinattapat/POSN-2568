#include <iostream>
int main(){
    char str1[100]="apple";
    char str2[] = "World!";
    int len1 = 0;
    
    while (str1[len1] != '\0') {
        len1++;
    }

    
    int i = 0;
    do {
        str1[len1 + i] = str2[i];
        i++;
    } while (str2[i-1] != '\0'); 
    std::cout << str1;
}