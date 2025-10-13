#include <bits/stdc++.h>
using namespace std;

int main(){
    int c;
    cin >> c;

    int arr[c];
    int max = -1;

    for (int i = 0; i < c; i++) {
        int input;
        cin >> input;

        max = fmax(input, max);
        arr[i] = input;
    }

    for (int line = 0; line < max; line++) {
        string p = "";
        for (int a = 0; a < c; ++a) { // 
            if (line + 1 < arr[a]) {
                for (int g = 0; g < arr[a] * 2; g++) p += ' '; 
                continue;
            }

            for (int j = 0; j < line; j++) p += ' ';
            p += '\\';
            for (int j = 0; j < abs(arr[a] - line - 1) * 2; j++) {
                p += ' ';
            }
            p += '/';
            for (int j = 0; j < line; j++) p += ' ';
        }

        cout << p << '\n';
    }
}