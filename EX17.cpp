#include <iostream>
int main (){
    float r;
    int ch;
    std:: cout << "Radius : ";
    std:: cin >> r;
    std:: cout << "1 Find Area\n";
    std:: cout << "2 Find Circumference\n";
    std:: cout << "Choose : ";
    std:: cin >> ch;
    switch (ch){
        case 1: {
            std::cout << "Area : " << (3.14*r*r);break;
        }
        case 2: {
            std::cout << "Circumference : " << (2*3.14*r);break;
        }
        default:  std::cout<<"Invalid";
    }
}