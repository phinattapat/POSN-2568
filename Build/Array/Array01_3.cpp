#include <iostream>
int main(){
    int score[10]={99,99,101,50,50,50,7,7,75,-2},n;
    float sum=0;
    for (int i=0;i<10;i++){
        if(score[i]<0||score[i]>100) continue;
        n++;
        sum+=score[i];
    }
    std::cout<<sum<<std::endl<<(sum/n);
}