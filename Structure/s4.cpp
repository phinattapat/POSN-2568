#include <iostream>
struct date{
    int dd;
    int mm;
    int yy;
};
struct {
    std::string name;
    struct date birth;
}student[100],temp;

int main(){

    for (int i=0;i<3;i++){
        std::cin>>student[i].name>>student[i].birth.dd>>student[i].birth.mm>>student[i].birth.yy;
    }
    for (int i=0;i<2;i++){
        for (int j=0;j<2-i;j++){
            if (student[j].birth.yy>student[j+1].birth.yy){
                temp = student[j];
                student[j] = student[j+1];
                student[j+1] = temp;
            }
        }
    }
    for (int i=0;i<3;i++){
        std::cout<<student[i].name<<" "<<student[i].birth.yy<<std::endl;
    }
}