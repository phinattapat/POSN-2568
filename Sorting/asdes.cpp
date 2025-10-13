#include <iostream>
int main (){
    int data[10];
    int i,j,key,temp;
    for (i=0;i<10;i++)std::cin>>data[i];
    for (i=1;i<10;i++){
        key = data[i];
        j = i-1;

        while(j>=0 && data[j] >key){
            data[j+1] = data[j];
            j = j-1;
        }
    data[j+1]=key;
    }
    for (i=0;i<10;i++)std::cout<<data[i]<<' ';std::cout<<std::endl;
    j=0;
    for (i = 1; i < 10; i++) {
        key = data[i];
        j = i - 1;

        // Change > to < for descending order
        while (j >= 0 && data[j] < key) {
            data[j + 1] = data[j];
            j = j - 1;
        }
        data[j + 1] = key;
    }

    for (i = 0; i < 10; i++)
        std::cout << data[i] << ' ';
}