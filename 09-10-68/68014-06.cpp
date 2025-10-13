#include <iostream>
int main(){
    char m[10];
    std::cin>>m;
    char *p=m;
    int c=0;
    for (int i=0;*(p+i)!='\0';i++)
        if (*(p+i)=='a'||*(p+i)=='e'||*(p+i)=='i'||*(p+i)=='o'||*(p+i)=='u')
            c++;
    std::cout<<c;
}