#include <iostream>
int main(){
    int n,m,t=0,c=0;
    std::cin>>n>>m;
    char board[n][m]={0};
    std::string word,text;
    std::cin>>word;
    for (int i=0;i<n;i++){
        std::cin>>text;
        for (int j=0;j<m;j++){
            board[i][j] = text[j];
        }
    }
    int dif[8][2] = {{1,0},{0,-1},{0,1},{-1,0},{1,1},{1,-1},{-1,1},{-1,-1}};
    
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if (word.length()!=1){
                for (int dir=0;dir<8;dir++){
                    t=0;
                    //std::cout<<dif[dir][0]<<" ";
                    for (int letter=0;letter<word.length();letter++){
                        if (board[i+letter*dif[dir][0]][j+letter*dif[dir][1]]!=word[letter])t=1;
                        
                    }
                    if (t==0){
                        c++;
                    }
                }
            }
            else{
                if (board[i][j]==word[0]) c++;
            }
        }
    }
    std::cout<<c;
}