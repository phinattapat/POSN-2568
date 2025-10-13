#include <iostream>
int main (){
    int no,bd,bm,by,a=0,b=0,c=0,d=0;
    long long k=0,passw=0;
    std::cin >> no >> bd>> bm>> by;
    for (;no>0;){
        a = (a*10)+no%10;
        no = no/10;
    }
    for (;bd>0;){
        b = (b*10)+bd%10;
        bd = bd/10;
    }
    for (;bm>0;){
        c = (c*10)+bm%10;
        bm = bm/10;
    }
    for (;by>0;){
        d = (d*10)+by%10;
        by = by/10;
    }
    k = (a+b*100+c*10000+d*1000000);
    for (;k>0;){
        passw = (passw*10)+k%10;
        k = k/10;
    }
    std::cout <<passw;
}