#include <iostream>
int main(){
    int m[]={18,20,32,2,0,-5,15,102,90,1};
    int *p = m;
    int temp=0;
    for (int i=0;i<10;i++){
        for (int j=0;j<10;j++){
            if (*(p+j)>*(p+j+1)){
                temp = *(p+j+1);
                *(p+j+1) = *(p+j);
                *(p+j) = temp;
            }
        }
    }
    for (int i=0;i<10;i++) std::cout<<*(p+i)<<" ";
}