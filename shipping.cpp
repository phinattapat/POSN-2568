#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // รับ Input: Zone (A-D), Weight
    char zone;
    double weight;
    if (!(cin >> zone >> weight)) return 1;

    double rate = 0.0;
    double total_cost;

    // 1. กำหนด Rate ตาม Zone ด้วย switch-case
    switch (zone) {
        case 'A': rate = 10; break;
        case 'B': rate = 12.5;break;
        case 'C': rate = 15;break;
        case 'D': rate = 18;break;
            // จัดการ Zone ไม่ถูกต้อง
    }
    
    total_cost = rate * weight;
    

    // 2. ส่วนลดพิเศษสำหรับน้ำหนัก (if)
    if (weight > 50.0) {
        total_cost = ((total_cost*95)/100);
    }
    // 3. ส่วนลดพิเศษสำหรับ Zone 'A' (if
    if (zone == 'A' || zone == 'a') {
        total_cost-=20;
    }
    // แสดงผลลัพธ์
    cout << fixed << setprecision(2) << total_cost << endl;

    return 0;
}