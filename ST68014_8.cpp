#include <iostream>
int main(){
    char nig[100],rep[100];
    int c=0,t,replen=0,niglen=0;
    std::cin>>nig>>rep;
    for(int i=0;nig[i]!='\0';i++) niglen++;
    for(int i=0;rep[i]!='\0';i++) replen++;
    for (int i=0;i<niglen;i++){
        t=0;
        for (int j=0;j<replen;j++){
            if (nig[i+j]!=rep[j])t=1;
        }
        if (t==0){
            for (int j=0;j<replen;j++){
                nig[i+j]='#';
            }
        }
    }
    std::cout<<nig;
}