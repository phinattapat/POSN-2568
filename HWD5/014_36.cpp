#include <iostream>
int main (){
    char a;
    std::cin>>a;
    
    if (int(a)>=65 && int(a)<=90) a=a;
    else if (int(a)>=91 && int(a)<=122) a=char(int(a)-32); else return 0;

    for (int i=int(a);i>64;i--){
        std::cout<<char(i)<<" ";
    }
}