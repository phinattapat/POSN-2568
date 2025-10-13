#include <iostream>
#include <string>

int main(){
    std::string k;
    std::getline(std::cin, k);
    int c=0,len = k.length();
    for (int i=0;i<len;i++){
        if (k[i]==' ') continue;
        c++;
    }
    std::cout<<c;
}