#include <iostream>
int main (){
    int x,y,a,b,log,pl;
    std::cin >> y >> x;
    std::cin >>a>>b;
    log = a*6+b*4;
    pl = (a*2)+b*1;
    if ((a==0 &&b==0)||(a<0||b<0)){return 0;}
    //std::cout << (x-log);
    if (x-log>=0 && y-pl>=0) std::cout <<"Yes";
    else if (x-log<0) log=x; if(y-pl<0) pl = y; std::cout<<"No";
    std::cout << " " << (y-pl) << " " << (x-log);
}
