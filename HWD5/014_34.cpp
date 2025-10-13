#include <iostream>
int main (){
    int a,count=0,c=0;
    std::cin>>a;
    for (int i=2;i<a;i++){
        c=0;
        for (int j=2;j<i;j++) if (i%j==0) c=1;
        if (c==0){
            count++;
            std::cout<<i<<" ";
        }
    }
    std::cout<<std::endl<<count;
    
}