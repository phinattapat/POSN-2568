#include <iostream>
int palin(char m[]){
    char *p = m;
    int i=0;
    while (*(p+i)!='\0')i++;
    for (int j=0;j<=((i/2)+1);j++){
        if (*(p+j)>='A'&&*(p+j)<='Z') *(p+j) = *(p+j)+32;
        if (*(p+i-j-1)>='A'&&*(p+i-j-1)<='Z')*(p+i-j-1) = *(p+i-j-1)+32;
        if (*(p+j)!=*(p+i-j-1)){
            return 0;
        }
    }
    return 1;
}
int main(){
    int count;
    char m[1000];
    std::cin>>count;
    for (int i=0;i<count;i++){
        std::cin>>m;
        if (palin(m)) std::cout<<"yes"<<std::endl;
        else std::cout<<"no"<<std::endl;
    }
    
}