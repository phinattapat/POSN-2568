#include <iostream>
float Avg(int n,float score[]){
    float sum=0;
    for (int i=0;i<n;i++){
        sum+=score[i];
    }
    return (sum/n);
}
int main(){
    int n;
    float score[40];
    std::cin>>n;
    for (int i=0;i<n;i++){
        std::cin>>score[i];
    }
    std::cout<<Avg(n,score);
}