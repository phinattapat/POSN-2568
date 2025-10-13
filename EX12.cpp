#include <iostream>
int main(){
    int a,b,c,d,e,odd=0,even=0;
    std:: cin >>a>>b>>c>>d>>e;
    switch (a%2){
        case 1: odd+=1;break;
        case 0: even+=1;
    }
    switch (b%2){
        case 1: odd+=1;break;
        case 0: even+=1;
    }
    switch (c%2){
        case 1: odd+=1;break;
        case 0: even+=1;
    }
    switch (d%2){
        case 1: odd+=1;break;
        case 0: even+=1;
    }
    switch (e%2){
        case 1: odd+=1;break;
        case 0: even+=1;
    }
    std:: cout << "ODD : " << odd << std::endl<< "EVEN : " << even;
}