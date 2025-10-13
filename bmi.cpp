#include <iostream>
float bmi(float w,float h){
    return (w/(h*h));
}
int main(){
    std::string name;
    float w,h;
    
    std::cin>>name>>w>>h;
    std::cout<<"Hello, "<<name<<std::endl;
    std::cout<<"BMI = "<<bmi(w,h/100); 
}