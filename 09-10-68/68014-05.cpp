#include <iostream>
int main (){
    char m[10];
    std::cin>>m;
    char *p = m;
    int i=0;
    while (*(p+i)!='\0')i++;
    //std::cout<<i;
    for (int j=0;j<=((i/2)+1);j++){
        //std::cout<<*(p+j);
        //std::cout<<*(p+i-j-1)<<std::endl;
        if (*(p+j)!=*(p+i-j-1)){
            std::cout<<"no";
            return 0;
        }
    }
    std::cout<<"yes";
}
