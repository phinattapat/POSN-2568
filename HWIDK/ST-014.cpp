#include <iostream>
#include <string>
int main(){
    std::string c;
    std::cin>>c;
    int t = 0,min;
    for (int i=0;i<c.length();i++){
        t=0;
        for (int j=i+1;j<c.length();j++){
            if (c[i]==c[j]) t=1;
        }
        for (int j=i-1;j>0;j--){
            if (c[i]==c[j]) t=1;
            
        }
        if (t==0&&int(c[i])<min) {min=c[i];}
    }
    std::cout<<char(min);
}