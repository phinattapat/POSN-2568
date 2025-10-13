#include <iostream>
int main(){
    int n,k;
    float sum=0;
    std::cin>>n;
    //int *p=m;
    
    for(int i=0;i<n;i++){
        std::cin>>k;
        sum=0;
        float*m = new float[k];
        for (int j=0;j<k;j++){
            std::cin>>m[j];
            sum+=m[j];
        }
        delete[] m;
        m = nullptr;
        std::cout<<"Room "<<(i+1)<<" average: "<<(sum/k)<<std::endl;
        std::cout<<std::endl;

    }
}