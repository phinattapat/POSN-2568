#include <iostream>
int main(){
    int n;
    int sum=0;
    std::cin >>n;
    int k[n][3]={0},day[31]={0};
    for (int i=0;i<n;i++){
        std::cin>>k[i][0]>>k[i][1]>>k[i][2];
        /*if (k[i][0]==1) day[k[i][1]+1]+=k[i][2];
        if (k[i][0]==2) {if(day[k[i][1]+1]<k[i][2]);else day[k[i][1]+1]-=k[i][2];}
        if (k[i][0]==3) day[k[i][1]+1] = k[i][2];*/
    }
    for (int i=0;i<n;i++){
        if (k[i][0]==1) day[k[i][1]]+=k[i][2];
        if (k[i][0]==2) {if(day[k[i][1]]<k[i][2]);else day[k[i][1]]-=k[i][2];}
        if (k[i][0]==3) day[k[i][1]] = k[i][2];
        sum=0;
        for (int j=0;j<31;j++)sum+=day[j];
        std::cout<<sum<<std::endl;
    }    
}