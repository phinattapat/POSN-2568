#include <iostream>
#include <cmath>
#include <cstring>
int main (){
    float s;
    char * n,id;
    char g;
    std::cin >> n;
    std::cin >> id;
    std::cin >> s;
    if (s>100) std:: cout << "Score must be less or equal to 100";
    else if(s>=80) g = 'A';
    else if(s>=70) g = 'B';
    else if(s>=60) g = 'C';
    else if(s>=50) g = 'D';
    else g = 'F';
    std:: cout << g;
}