#include <iostream>
struct {
    std::string name;
    int age;
}Student[10];
int main(){
    for (int i=0;i<5;i++){
        std::cin>>Student[i].name>>Student[i].age;
    }
    for (int i=0;i<5;i++){
        if (Student[i].age>15) std::cout<<Student[i].name<<std::endl;
        else continue;
    }
}