#include <iostream>
int main(){
    char m[10],n[10];
    std::cin>>m>>n;
    char *p = m;
    char *q = n;
    int i=0,al[26]={0},al2[26]={0};
    int *fq = al,*fq2 = al2;
    while (*p!='\0'){
        (*(fq+*(p-'a')))++;
        p++;
    }
    while (*q!='\0'){
        (*(fq2+*(q-'a')))++;
        q++;
    }
    int l=26;
    while(l--){
        if (*fq!=*fq2) {
            std::cout<<"no";
            return 0;
        }
    }
    std::cout<<"yes";
}