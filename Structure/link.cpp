#include <iostream>
#include <string>
using namespace std;

struct Node {
    string name;
    Node* next;
};

class StudentList {
private:
    Node* head;

public:
    StudentList() {
        head = nullptr;
    }

    void addStudent(const string& name) {
        Node* newNode = new Node{name, nullptr};
        if (!head) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void removeStudent(const string& name) {
        Node* temp = head;
        Node* prev = nullptr;

        while (temp) {
            if (temp->name == name) {
                if (!prev) {
                    head = temp->next;
                } else {
                    prev->next = temp->next;
                }
                delete temp;
                return;
            }
            prev = temp;
            temp = temp->next;
        }

        cout << "Not Found" << endl;
    }

    void showStudents() {
        Node* temp = head;
        if (!temp) {
            cout << endl;
            return;
        }
        while (temp) {
            cout << temp->name;
            if (temp->next) cout << " -> ";
            temp = temp->next;
        }
        cout << endl;
    }

    ~StudentList() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    StudentList list;
    string command;

    while (true) {
        getline(cin, command);

        if (command.substr(0, 3) == "ADD") {
            string name = command.substr(4);
            list.addStudent(name);
        } else if (command.substr(0, 6) == "REMOVE") {
            string name = command.substr(7);
            list.removeStudent(name);
        } else if (command == "SHOW") {
            list.showStudents();
        } else if (command == "EXIT") {
            break;
        }
    }

    return 0;
}
