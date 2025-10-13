#include <iostream>

int main() {

    char inputStr[100];

    std::cin >> inputStr;

    int totalLength = 0;
    while (inputStr[totalLength] != '\0') {
        totalLength++;
    }

    int repetitionCount = 1;

    char repeatingPattern[100];

    for (int k = 0; k <= totalLength; k++) {
        repeatingPattern[k] = inputStr[k];
    }

    for (int patternLen = 1; patternLen <= totalLength / 2; patternLen++) {

        if (totalLength % patternLen == 0) {

            int requiredRepetitions = totalLength / patternLen;
            int isPerfectlyRepeating = 1; 

            for (int i = patternLen; i < totalLength; i += patternLen) {

                for (int j = 0; j < patternLen; j++) {
                    if (inputStr[j] != inputStr[i + j]) {
                        isPerfectlyRepeating = 0; 
                        break;
                    }
                }

                if (isPerfectlyRepeating == 0) {
                    break; 
                }
            }

            if (isPerfectlyRepeating) {

                for (int m = 0; m < patternLen; m++) {
                    repeatingPattern[m] = inputStr[m];
                }
                repeatingPattern[patternLen] = '\0'; 

                repetitionCount = requiredRepetitions;

                goto output_result; 
            }
        }
    }

    output_result:  

    std::cout << "[" << repeatingPattern << ", " << repetitionCount << "]" << std::endl;

    return 0;
}