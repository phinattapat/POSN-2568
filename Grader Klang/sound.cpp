#include <iostream>
int main(){
    int n,k,temp,temp2;
    std::cin>>n;
    int arr[61][2]={0};
    for (int i=0;i<n;i++){
        std::cin>>k;
        if (k<=0||k>60) {std::cout<<"error";return 0;}
        arr[k][0] = k;
        arr[k][1]++;
    }
    int count = 0;
    for (int i = 0; i < 61; i++) {
        if (arr[i][1] > 0) {
            // Swap arr[i] to arr[count] position
            temp = arr[count][0];
            temp2 = arr[count][1];
            arr[count][0] = arr[i][0];
            arr[count][1] = arr[i][1];
            arr[i][0] = temp;
            arr[i][1] = temp2;
            count++;
        }
    }
    std::cout<<n<<std::endl;
    for (int i=0;i<count-1;i++){
        for (int j=0;j<count-i;j++){
            if (arr[j][0]==0) continue;
            if (arr[j][1]<arr[j+1][1]){
                temp2 = arr[j][0];
                arr[j][0] = arr[j+1][0];
                arr[j+1][0] = temp2;
                temp = arr[j][1];
                arr[j][1] = arr[j+1][1];
                arr[j+1][1] = temp;
            }
            
            else if (arr[j][1]==arr[j+1][1]){
                if (arr[j][0]>arr[j+1][0]){
                    temp2 = arr[j][0];
                    arr[j][0] = arr[j+1][0];
                    arr[j+1][0] = temp2;
                    temp = arr[j][1];
                    arr[j][1] = arr[j+1][1];
                    arr[j+1][1] = temp;
                }
            }
        }
    }
    for (int i=0;i<61;i++){
        if (arr[i][0]==0) continue;
        std::cout<<arr[i][0]<<" "<<arr[i][1]<<std::endl;
    }
}