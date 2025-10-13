#include <iostream>
struct {
    char title[100];
    char  author[50];
    int pages;
    float price;
}Book[3];
void output(){
    for (int i=0;i<5;i++){
        std::cout<<Book[i].title<<" "<<Book[i].author<<" "<<Book[i].pages<<Book[i].price<<std::endl;
    }
}
float avg(){
    int i=0;
    float sum=0;
    for (;i<5;i++){
        sum+=Book[i].price;
    }
    return sum/i;
}
int most(){
    int maxpg=0;
    int i=0;
    for (;i<5;i++){
        if (Book[i].pages>maxpg)maxpg=Book[i].pages;
    }
    for (i=0;i<5;i++){
        if (Book[i].pages==maxpg)return i;
    }
    return 0;
}
int main(){
    for (int i=0;i<5;i++){
        std::cin>>Book[i].title>>Book[i].author>>Book[i].pages>>Book[i].price;
    }
    std::cout<<"Avg: "<<avg()<<std::endl;
    std::cout<<"Most pgs: "<<Book[most()].title<<std::endl;
    output();
}