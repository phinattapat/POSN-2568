#include <iostream>

int main() {
   
    char s[100];
    
    
    std::cin >> s;

    int len = 0;
    while (s[len] != '\0') {
        len++;
    }

    int count = 1;
    char pat[100]; 
    int found = 0; 


    for (int k = 0; k <= len; k++) {
        pat[k] = s[k];
    }
    for (int pLen = 1; pLen <= len / 2; pLen++) {
        if (found) {
            break;
        }
            int needed_count = len / pLen;
            int is_rep = 1;
            for (int i = pLen; i < len; i += pLen) {
                for (int j = 0; j < pLen; j++) {
                    if (s[j] != s[i + j]) {
                        is_rep = 0; 
                        break;
                    }
                }
                
                if (is_rep == 0) {
                    break; 
                }
            }
            if (is_rep) {
                for (int m = 0; m < pLen; m++) {
                    pat[m] = s[m];
                }
                pat[pLen] = '\0';
                
                count = needed_count;
                found = 1;
        }
    }
    std::cout << "[" << pat << ", " << count << "]" << std::endl;

    return 0;
}