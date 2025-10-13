#include <iostream>
int main (){
    int d,h,op,cl;
    std::cin>>d>>h;
    
    if (d<0||d>6){
        return 0;
    }
    else{
        if (d>0 && d<=6){
            op = 9;
            cl = 18;
        }
        else {
            op=0;
            cl=0;
        }
    }
    if (h<0||h>23) return 0;
    if (op==cl) {std::cout<<"Closed on Sunday";return 0;}
    if (h>=op &&h<=cl){
        if (d==6){
            if (h<10){ std::cout<<"Early Weekend";return 0;}
        }
        std::cout<<"Open";
        return 0;
    }
    
    std::cout<<"Closed";

}