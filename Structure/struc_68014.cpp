#include <iostream>
struct {
    char title[100];
    char  author[50];
    int pages;
}Book[3];
int main(){
    for (int i=0;i<3;i++){
        std::cin>>Book[i].title>>Book[i].author>>Book[i].pages;
    }
    for (int i=0;i<3;i++){
        std::cout<<Book[i].title<<" "<<Book[i].author<<" "<<Book[i].pages<<std::endl;
    }
}