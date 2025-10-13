#include <iostream>
int main (){
    int size;
    std::cin>>size;
    for (int i=0;i<(4*size);i++){
        for (int j=0;j<(4*size);j++){
            if ((i<size&&j<size)||(i>=size&&j>=2*size&&i<size*2)||(i>=3*size&&j<size)||(i>=3*size&&j>2*size-1&&j<3*size)){
                std::cout<<" ";
            }
            else std::cout<<"#";
        }
        std::cout<<std::endl;
    }
}