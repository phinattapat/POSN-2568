#include <bits/stdc++.h>
using namespace std;
int main(){
    string h;
    getline(cin,h);
    int n=0;
    for (int i=0;i<h.length();i++) if (h[i]=='.'||h[i]=='!'||h[i]=='?') n++;
    cout<<n;
}