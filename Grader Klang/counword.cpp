#include <iostream>
#include <string>

int main(){
    std::string k,l,word[100];
    std::getline(std::cin, k);
    int start=0;
    int n[100]={0};
    for (int i=0;i<k.length();i++){
        if (k[i]>='A'&&k[i]<='Z')k[i]+=32;
        
        if (k[i]==' '){
            int in = 0;
            for (int j=0;j<sizeof(word)/sizeof(word[0])-1;j++){
                if (word[j]==k.substr(start,i-start))n[j]++;
            }
            if (in==0) word[i] = k.substr(start,i-start);
            start=i+1;
        }
        
    }
    for (int i=0;i<sizeof(word)/sizeof(word[0])-1;i++){
        std::cout<<word[i]<<n[i]<<std::endl;
    }
    
    
    
}