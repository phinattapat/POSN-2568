#include <iostream>
int main (){
    int c;
    std:: cin >> c;
    /*
    switch(c){
        case 1:std::cout << "ONE" << std::endl; break;
        case 2:std::cout << "TWO" << std::endl; break;
        case 3:std::cout << "THREE" << std::endl; break;
        default: std:: cout << "NONE";
input
[1 1 1 0]
[1 0 1 0]
[1 1 1 0]
[1 1 1 1]

[4 1 4 0]
[3 0 3 0]
output
2
    }*/

    switch(c){
        case 1:std::cout << "ONE" << std::endl; return 0;
        case 2:std::cout << "TWO" << std::endl; return 0;
        case 3:std::cout << "THREE" << std::endl; return 0;
        default: std:: cout << "NONE";
    }
}