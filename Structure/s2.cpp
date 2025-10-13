#include <iostream>
struct{
    std::string name;
    float price;
}book;
int main(){
    std::cout<<"Enter book name: ";
    std::cin>>book.name;
    
    std::cout<<"Enter book price: ";
    std::cin>>book.price;
    std::cout<<"Book: "<<book.name;
    std::cout<<"\nPrice: "<<book.price;
    std::cout<<"\nDiscount 10 percent: "<<book.price/10;
    std::cout<<"\nTotal price: "<<book.price*90/100;
    
}