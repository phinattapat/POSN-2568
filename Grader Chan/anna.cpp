#include <iostream>
int check(int k[5]){
    int max1=0,max2=0,temp;
    for (int i=0;i<4;i++)
        for (int j=0;j<4-i;j++)
            if (k[i]<k[i+1]){
                temp = k[i];
                k[i]=k[i+1];
                k[i+1]=temp;
            }
        
    max1=k[0];
    max2=k[1];
    if (max1-max2);
}
int main(){
    int k[5];
    
    for (int i=0;i<5;i++){
        std::cin>>k[i];
    }
    check(k);
    return 0;
}