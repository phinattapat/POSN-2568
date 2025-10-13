#include <iostream>
int main(){
    char a[] = "apple";
    char b[] = "banana";
    int result = sizeof(a)-sizeof(b);
    std::cout<<result;
}