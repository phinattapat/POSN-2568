#include <iostream>
int anag(){
    char m[10],n[10];
    std::cin>>m>>n;
    char *p = m;
    char *q = n;
    int i=0,al[26]={0},al2[26]={0};
    int *fq = al,*fq2 = al2;
    while (*p!='\0'){
        if (*(p)>='A'&&*(p)<='Z') *(p)=*(p)+32;
        (*(fq+*(p-'a')))++;
        p++;
    }
    while (*q!='\0'){
        if (*(q)>='A'&&*(q)<='Z') *(q)=*(q)+32;
        (*(fq2+*(q-'a')))++;
        q++;
    }
    int l=26;
    while(l--){
        if (*fq!=*fq2) {
            return 0;
        }
    }
    return 1;
}
int main(){
    int count;
    std::cin>>count;
    for (int i=0;i<count;i++){
        
        if (anag()) std::cout<<"yes"<<std::endl;
        else std::cout<<"no"<<std::endl;
    }
}