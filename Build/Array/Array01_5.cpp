#include <iostream>
int main(){
    int scoran[101]={0}, score[10]={99,99,101,50,50,50,7,7,75,-2};
    for (int i=0;i<10;i++){
        //std::cin>>score[i];
        if(score[i]<0||score[i]>100) continue;
        scoran[score[i]]++;
    }
    for (int i=0;i<101;i++){

        if (scoran[i]!=0)std::cout<<i<<"\t"<<scoran[i]<<std::endl;

    }
}