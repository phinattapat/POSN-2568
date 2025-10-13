#include <iostream>
float pow2(float num,int i){
    if (i==1) return num;
    if (i>1) return pow2(num*2,i-1);
    else return pow2(num/2,i+1);
}
int main (){
    int n;
    std::cin>>n;
    if(n<=0){
        for (int i=1;i>n-1;i--){
            std::cout<<i<<"\t"<<pow2(2,i)<<std::endl;
        }
        
        return 0;
    };
    for (int i=1;i<n+1;i++){
        std::cout<<i<<"\t"<<pow2(2,i)<<std::endl;
    }
    
}