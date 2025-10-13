#include <iostream>
#include <string>
using namespace std;
struct Salaya {
    string name;
    int price;
};
int main() {
    Salaya menu[4];
    menu[1] = {"Choco Ring", 15};
    menu[2] = {"Mango Ring", 20};
    menu[3] = {"Special Donut", 25};
    int oid[50];
    int oqty[50];
    int count = 0;
    cout << "MENU\n";
    for (int i = 1; i <= 3; i++) {
        cout << i << ". " << menu[i].name << " (" << menu[i].price << ")\n";
    }
    while (true) {
        int id, qty;
        cout << "Input number of Donut and amount: ";
        cin >> id >> qty;
        if (id == 0 && qty == 0) break;
        if (id < 1 || id > 3 || qty <= 0) continue;
        oid[count] = id;
        oqty[count] = qty;
        count++;
    }
    int total = 0;
    cout << "\n======== Salaya Donut ========\n";
    for (int i = 0; i < count; i++) {
        int id = oid[i];
        int qty = oqty[i];
        int amount = menu[id].price * qty;
        total += amount;
        cout << qty << " " << menu[id].name;
        for (int s = 0; s < 20 - menu[id].name.length(); s++) cout << " ";
        cout << amount << "\n";
    }
    cout << "----------------------------------------\n";
    cout << "Total";
    for (int s = 0; s < 34 - 5; s++) cout << " ";
    cout << total << "\n";
    return 0;
}