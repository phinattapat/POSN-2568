#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isBalanced(const string& line) {
    stack<char> s;
    for (char ch : line) {
        if (ch == '(' || ch == '[' || ch == '{') {
            s.push(ch);
        } else if (ch == ')' || ch == ']' || ch == '}') {
            if (s.empty()) return false;

            char top = s.top();
            if ((ch == ')' && top != '(') ||
                (ch == ']' && top != '[') ||
                (ch == '}' && top != '{')) {
                return false;
            }
            s.pop();
        }
        // Ignore other characters
    }

    return s.empty();  // Stack must be empty if all brackets matched
}

int main() {
    int T;
    cin >> T;
    cin.ignore(); // Clear newline character after reading integer

    for (int i = 0; i < T; ++i) {
        string line;
        getline(cin, line);

        if (isBalanced(line)) {
            cout << "Balanced" << endl;
        } else {
            cout << "Not Balanced" << endl;
        }
    }

    return 0;
}
