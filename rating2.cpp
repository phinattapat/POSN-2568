#include <iostream>
#include <string>

int main() {
    int pc, rc;
    std::cin >> pc >> rc;

    const int mp = 100;
    std::string people[mp];
    int likes[mp][mp] = {0};

    for (int i = 0; i < pc; i++) {
        std::cin >> people[i];
    }

    for (int i = 0; i < rc; i++) {
        int nig, target;
        std::cin >> nig >> target;

        if (nig >= 1 && nig <= pc &&
            target >= 1 && target <= pc) {
            likes[nig - 1][target - 1] = 1;
        }
    }

    for (int i = 0; i < pc; i++) {
		bool hasLiker = false;
        for (int j = 0; j < pc; j++) {
            if (likes[j][i]) {
                hasLiker = true;
                break;
            }
        }

        if (!hasLiker) continue;

		std::cout << people[i] << ":\n";
        for (int j = 0; j < pc; j++) {
            if (likes[j][i]) {
                std::cout << people[j] << "\n";
            }
        }
    }

    return 0;
}