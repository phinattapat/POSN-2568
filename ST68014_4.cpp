#include <iostream>
int main(){
    std::string f;
    std::cin>>f;
    std::cout<<"Length\t: "<<f.length()<<std::endl;
    int count[4]={0};
    for (int i=0;i<f.length();i++){
        if (f[i]>='0'&&f[i]<='9') count[0]++;
        if (f[i]>='A'&&f[i]<='z'){count[1]++;
            if (f[i]=='A'||f[i]=='U'||f[i]=='E'||f[i]=='O'||f[i]=='I'||f[i]=='a'||f[i]=='e'||f[i]=='i'||f[i]=='o'||f[i]=='u') count[2]++;
            else count[3]++;
        }
    }
    std::cout<<"Number\t: "<<count[0]<<std::endl;
    std::cout<<"Vowel\t: "<<count[2]<<std::endl;
    std::cout<<"Alphabet: "<<count[3]<<std::endl;
}