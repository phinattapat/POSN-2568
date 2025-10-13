#include <iostream>
int main(){
    char id[13]="",newid[18]=" -    -     -  - ";
    std::cin>>id;
    int j =0;
    for (int i=0;i<13;i++){
        if (newid[j]=='-'){
            j++;
            newid[j]=id[i];
        }else newid[j]=id[i];
        j++;
    }
    std::cout<<newid;
}