#include <iostream>
int main(){
    int score[10]={99,99,101,50,50,50,7,7,75,-2};
    int k[sizeof(score)/sizeof(score[0])];
    for (int i=0;i<((sizeof(score)/sizeof(score[0])));i++){
        k[(sizeof(score)/sizeof(score[0]))-1-i] = score[i];
    }
    for (int i=0;i<(sizeof(score)/sizeof(score[0]));i++) std::cout<<k[i]<<" ";
}