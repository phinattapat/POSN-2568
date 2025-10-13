#include <iostream>
#include <stdio.h>
int main(){
    float mon=0,sum=0;
    std::cin>>mon;
    if (mon>=100000) sum=((mon*110)/100);
    else if (mon>=70000)sum=mon*107/100;
    else if (mon>=50000)sum=mon*105/100;
    else if (mon>=30000)sum=mon*103/100;
    else sum=mon*101/100;
    printf("%.2f",sum);
    return 0;
}