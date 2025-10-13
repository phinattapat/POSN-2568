#include <iostream>
int main (){
    int n;
    std::cin>>n;
    if(n<=0){
        for (int i=1;i>n-1;i--){
            std::cout<<i<<"\t"<<i*i<<std::endl;
        }
        
        return 0;
    };
    for (int i=1;i<n+1;i++){
        std::cout<<i<<"\t"<<i*i<<std::endl;
    }
}