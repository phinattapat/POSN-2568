#include <iostream>
int main(){
    int k;
    std::cin>>k;
    std::string line;
    for (int i=-1*(k-1);i<k;i++){
        line="";
        for (int j=-1*(k-1);j<k;j++){
            if (j-i==0||j+i==0){
                if ('A'-i<65)line+=('A'+i);
                else line+=('A'-i);
            }
            else{
                line+=' ';
            }
        }
        line+=' ';
        for (int j=-1*(k-1);j<k;j++){
            if (j-i==0||j+i==0){
                line+="*";
            }
            else{
                line+=' ';
            }
        }
        std::cout<<line<<'\n';
    }
}