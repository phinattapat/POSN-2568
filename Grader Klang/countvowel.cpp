#include <iostream>
int main(){
    int c=0;
    std::string f;
    std::getline(std::cin,f);
    for (int i=0;i<f.length();i++){
        if (f[i]=='A'||f[i]=='U'||f[i]=='E'||f[i]=='O'||f[i]=='I'||f[i]=='a'||f[i]=='e'||f[i]=='i'||f[i]=='o'||f[i]=='u') c++;
    }
    std::cout<<c;
}