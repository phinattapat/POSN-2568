#include <iostream>
struct {
    std::string name[2];
    std::string surname;
    int no;
}structName[10]; //no1name,no2name...nonname;how many data you can collect;
int main(){
    structName[0].name[0] = "Ben";
    structName[0].name[1] = "Nig";
    structName[0].surname = "Dover";
    std::cout<<structName[0].name[0]<<" "<<structName[0].surname;
    return 0;
}