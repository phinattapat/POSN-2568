#include <iostream>
int main (){
    int n,m,k;
    
    std::cin>>n>>m>>k;
    char arr[n][m];
    int x1[k],x2[k],y1[k],y2[k],xmi,ymi,xma,yma;
    char c[k];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            arr[i][j] = '.';
        }
    }
    for (int i=0;i<k;i++){
        std::cin>>x1[i]>>y1[i]>>x2[i]>>y2[i]>>c[i];
    }
    for (int i=0;i<k;i++){
        if (x1[i]<x2[i]) xmi=x1[i];else xmi=x2[i];
        if (y1[i]<y2[i]) ymi=y1[i];else ymi=y2[i];
        if (x1[i]>x2[i]) xma=x1[i];else xma=x2[i];
        if (y1[i]>y2[i]) yma=y1[i];else yma=y2[i];
        for (int x=xmi;x<=xma;x++){
            for (int y=ymi;y<=yma;y++){
                arr[x][y]=c[i];
            }
        }
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            std::cout<<arr[i][j];
        }
        std::cout<<std::endl;
    }
}