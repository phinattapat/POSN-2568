#include <iostream>
#include <string>
int main (){
    int p,target,n,m,t=0;
    std::cin>> p>>target;
    std::string nameList[p];
    std::string lv[p][target];
    for (int i=0;i<p;i++)
        for(int j=0;j<target;j++)
            lv[i][j]="";

    
    for (int i=0;i<p;i++)std::cin>>nameList[i];
    for (int i=0;i<target;i++){
        std::cin>>n>>m;
        lv[m-1][i]=nameList[n-1];
    }
    for (int i=0;i<p;i++){
        t=0;
        for (int j=0;j<target;j++) if (lv[i][j]!=""){t=1;break;}
        if (t==0)continue;
        std::cout<<nameList[i]<<":"<<std::endl;
        for (int j=0;j<target;j++){
            if (lv[i][j]=="")continue;
            std::cout<<lv[i][j]<<std::endl;
        }
        //std::cout<<std::endl;
    }
    
}