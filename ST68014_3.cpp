#include <iostream>
#include <string>
int main(){
    std::string name,sur,sex;
    std::cin>>name >>sur >>sex;
    if (sex=="Male"){
        std::cout<<"Mr. "<<name<< " "<<sur;
    }else std::cout<<"Ms. "<<name<< " "<<sur;

}