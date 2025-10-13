#include <iostream>
#include <queue>
#include <string>
#include <sstream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore(); // เคลียร์ newline หลังจากอ่าน n

    const int MAX_PER_COUNTER = 50;

    // สร้าง queue สำหรับ 3 ช่องบริการ
    queue<string> counters[3]; // 0 = ช่อง 1, 1 = ช่อง 2, 2 = ช่อง 3

    for (int i = 0; i < n; ++i) {
        string line;
        getline(cin, line);
        stringstream ss(line);
        string command;
        ss >> command;

        if (command == "ARRIVE") {
            string name;
            int counterNum;
            ss >> name >> counterNum;

            if (counterNum >= 1 && counterNum <= 3) {
                int idx = counterNum - 1;
                if (counters[idx].size() < MAX_PER_COUNTER) {
                    counters[idx].push(name);
                    cout << "Customer " << name << " arrived at counter " << counterNum << endl;
                }
                // ถ้าเต็ม ไม่ต้องทำอะไร เพราะไม่ได้ระบุ output
            }
        } else if (command == "SERVE") {
            int counterNum;
            ss >> counterNum;
            if (counterNum >= 1 && counterNum <= 3) {
                int idx = counterNum - 1;
                if (!counters[idx].empty()) {
                    string name = counters[idx].front();
                    counters[idx].pop();
                    cout << "Serving " << name << " at counter " << counterNum << endl;
                } else {
                    cout << "No customers at counter " << counterNum << endl;
                }
            }
        } else if (command == "CHECK") {
            cout << "Counter 1: " << counters[0].size()
                 << ", Counter 2: " << counters[1].size()
                 << ", Counter 3: " << counters[2].size() << endl;
        }
    }

    return 0;
}
