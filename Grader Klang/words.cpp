#include <iostream>
#include <string>

int check(std::string nig,std::string rep){
    int niglen = nig.length();
    int replen = rep.length();
    int count=0;
    for (int g=0;g<=niglen-replen;g++){
        if (rep==nig.substr(g,replen)) count++;
    }
    return count;
}

int main(){
    std::string word,m;
    std::cin>>word;
    std::string longest;
    int lon=0;
    for (int i=0;i<word.length();i++){
        /*

        for (int j=i;j<word.length();j++){
            m="";
            for (int k=i;k<=j;k++){
                m+=word[k];
            }
            std::cout<<m;
            std::cout<<check(word,m)<<std::endl;
        }*/
        m="";
        for (int j=0;j<=i;j++){
            
            m+=word[j];
        }
       // std::cout<<(lon<=check(word,m))<<'\n'<<(longest.length()<m.length())<<'\n';
        if (lon<=check(word,m)&&longest.length()<m.length()){
            //std::cout<<"check"<<'\n';
            lon = check(word,m);
            longest = m;
        }
    }
    std::cout<<"["<<longest<<" , "<<lon<<"]";
    return 0;
}