#include <iostream>
int main (){
    int n;
    std::cin >>n;
    if(n>9||n<2)return 0;
    for (int i =0;i<n;i++){
        for (int j=0;j<n;j++){
            if (i==0||i==n-1||j==0||j==n-1){
                std::cout<<j+1;
            }
            else if (n%2==0)std::cout<<j+1; else std::cout<<0;
        }
        std::cout<<std::endl;
    }
}