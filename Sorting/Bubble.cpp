#include <iostream>
int main(){
    int x[10] = {8,7,6,2,0,4,9,1,3,5};
    int temp;
    for (int i=0;i<10;i++) std::cout<<x[i]<<" ";
    std::cout<<std::endl;
    for (int i=0;i<9;i++){
        for (int j=0;j<9-i;j++){
            if (x[j]>x[j+1]){
                temp = x[j];
                x[j] = x[j+1];
                x[j+1] = temp;
            }
        }
    }
    for (int i=0;i<10;i++) std::cout<<x[i]<<" ";
}