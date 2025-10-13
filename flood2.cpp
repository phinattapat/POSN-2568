#include <bits/stdc++.h>
using namespace std;
int enx,eny;
int sx,sy;
int min_steps = INT_MAX;
void recur(int cx,int cy,vector<vector<int>> mapp,int path){
    int dir[4][2] = {{0,1},{1,0},{0,-1},{-1,0}}; 
    vector<vector<int>> newmap = mapp;
    if (cx==enx&&cy==eny) min_steps = min(min_steps,path);
    for (int i=0;i<4;i++){
        if (cx+dir[i][0]<0 || cx+dir[i][0] >= sx || cy+dir[i][1]<0 || cy+dir[i][1] >= sy) continue;
        if (mapp[cx+dir[i][0]][cy+dir[i][1]]==1){
            newmap[cx][cy] = 0;
            recur(cx+dir[i][0],cy+dir[i][1],newmap,path+1);
        } 
       
    }
    
}
int main(){
    int path=0;
    std::cin>>sx>>sy;
    vector<vector<int>> mapp(sx, vector<int>(sy, 0));
    //int mapp[sx][sy];
    for (int i=0;i<sx;i++) { for (int j=0;j<sy;j++) std::cin>>mapp[i][j];}
    int stx,sty;
    std::cin>>stx>>sty>>enx>>eny;
    recur(stx,sty,mapp,path);
    cout<<min_steps;
    return 0;
}