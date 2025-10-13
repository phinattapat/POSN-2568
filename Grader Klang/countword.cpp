#include <iostream>
#include <string>

int main(){
    std::string k;
    std::getline(std::cin, k);
    int c=1,len = k.length();
    for (int i=0;i<len;i++)if (k[i]==' '&i>0)if (k[i-1]!=' ')c++;
    if (k[k.length()-1]==' ')c--;
    std::cout<<c;
}