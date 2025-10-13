#include <iostream>
int main(){
    char a[]="apple";
    char dest[50];
    int i=0;
    do {
        dest[i] = a[i];
        i++;
    } while (dest[i-1] != '\0');
    std::cout<<dest;
}