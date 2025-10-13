#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore(); // เคลียร์ '\n'

    list<string> queue; // ใช้ list แทน queue เพื่อให้ลบจากกลางได้ง่าย
    const int MAX_CUSTOMERS = 100;

    for (int i = 0; i < n; ++i) {
        string command;
        getline(cin, command);

        if (command.substr(0, 7) == "ARRIVE ") {
            string name = command.substr(7);
            if (queue.size() < MAX_CUSTOMERS) {
                queue.push_back(name);
                cout << "Customer " << name << " arrived" << endl;
            }
        } else if (command == "SERVE") {
            if (!queue.empty()) {
                string front = queue.front();
                queue.pop_front();
                cout << "Serving " << front << endl;
            } else {
                cout << "No customers in queue" << endl;
            }
        } else if (command.substr(0, 6) == "LEAVE ") {
            string name = command.substr(6);
            auto it = find(queue.begin(), queue.end(), name);
            if (it != queue.end()) {
                queue.erase(it);
                cout << "Customer " << name << " left the queue" << endl;
            } else {
                cout << "Customer " << name << " not found" << endl;
            }
        }
    }

    return 0;
}
