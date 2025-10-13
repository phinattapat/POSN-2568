#include <iostream>
#include <string>

int main(){
    std::string k;
    std::getline(std::cin, k);
    int cu=0,cl=0,len = k.length();
    for (int i=0;i<len;i++){
        if (k[i]==' ') continue;
        if (k[i]>='A'&&k[i]<='Z')cu++;
        else if (k[i]>='a'&&k[i]<='z')cl++;
    }
    std::cout<<cu<<" "<<cl;
}