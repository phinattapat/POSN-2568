#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    stack<int> warehouse;
    
    for (int i = 0; i < n; ++i) {
        string command;
        cin >> command;

        if (command == "add") {
            int x;
            cin >> x;
            warehouse.push(x);
        } else if (command == "sell") {
            if (warehouse.empty()) {
                cout << "empty" << endl;
            } else {
                cout << warehouse.top() << endl;
                warehouse.pop();
            }
        } else if (command == "show") {
            cout << warehouse.size() << endl;
        }
    }

    return 0;
}
