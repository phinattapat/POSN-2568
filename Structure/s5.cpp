#include <iostream>
struct student
{
    int id;
    char name[20];
};
int main() {
    struct student *list;
    struct student *list = (student *)malloc(5 * sizeof(student));
    for (int i = 0; i < 5; i++) {
        std::cin >> list[i].id;
        std::cin >> list[i].name;
    }

    return 0;
}