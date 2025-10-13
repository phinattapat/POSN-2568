#include <iostream>
int facto(int n,int k=1){
    if (n==0)return k;
    else return facto(n-1,k*n);
}
int main(){
    int len,n,th = 0;
    std::string word;
    std::cin>>len>>word;
    int l = word.length();
    //int check[len] = {0};
    for (int i=0;i<word.length();i++){
        n = word[i]-'A';
        //check[n] = 1;
        th+=n*facto(--l,1);
    }
    std::cout<<th;
}