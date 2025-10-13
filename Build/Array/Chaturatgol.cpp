#include <iostream>
int main(){
    int num[3][3] ={0},sum;
    for (int row=0;row<3;row++){
        for (int col=0;col<3;col++){
            std::cin>>num[row][col];
        }
    }
    for (int row=0;row<3;row++){
        sum=0;
        for (int col=0;col<3;col++){
            sum+=num[row][col];
        }
        std::cout<<sum<<std::endl;
    }
    for (int row=0;row<3;row++){
        sum=0;
        for (int col=0;col<3;col++){
            sum+=num[col][row];
        }
        std::cout<<sum<<std::endl;
    }
    sum=0;
    for (int row=0;row<3;row++){
        sum+=num[row][row];
        
    }
    std::cout<<sum<<std::endl;
    sum=0;
    
    for (int col=2;col>=0;col--){
        sum+=num[2-col][col];
    }
        
    
    std::cout<<sum<<std::endl;
}