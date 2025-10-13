#include <iostream>
#include <string>
int main (){
    std::string a;
    std::cin>>a;
    std::string di[7][3] = {{"   "," * ","   "},{" * ","   "," * "},{"*  "," * ","  *"},{"* *","   ","* *"},{"* *"," * ","* *"},{"* *","* *","* *"},{"   ","   ","___"}};
    
    for (int row=0;row<3;row++){
        for (int col=0;col<a.length();col++){
            if ((int(a[col])-49)>6||(int(a[col])-49)<0){std::cout <<di[6][row]<<" ";continue;}
            std::cout <<di[int(a[col])-48-1][row]<<" ";
        }
        std::cout<<std::endl;
    }
}