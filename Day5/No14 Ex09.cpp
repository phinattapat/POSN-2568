#include <iostream>
int main (){
    int n=5;
    std::cout<<"Start"<<std::endl;
    for (int i=0;i<n;i++){
        for (int j=0;j<=i;j++){
            std::cout<<"#";
        }
        std::cout<<std::endl;
    }
    std::cout<<"Finish"<<std::endl;
}