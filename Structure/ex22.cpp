#include <iostream>
#include <cstring>
using namespace std;

struct Address {
    char street[50];
    char city[30];
    char zipCode[10];
};

struct Student {
    char name[50];
    int age;
    float grade;
    Address address;
};

struct School {
    char name[100];
    Address address;
    Student students[5];
    int numStudents = 0;
};

void addStudent(School* s, Student newStudent) {
    if (s->numStudents < 5) {
        s->students[s->numStudents] = newStudent;
        s->numStudents++;
    }
}

void printSchoolInfo(const School& s) {
    cout << "School Name: " << s.name << endl;
    cout << "Address: " << s.address.street << ", "
         << s.address.city << ", "
         << s.address.zipCode << endl;

    cout << "Number of Students: " << s.numStudents << endl;
    for (int i = 0; i < s.numStudents; ++i) {
        cout << "\nStudent " << (i + 1) << ":" << endl;
        cout << "  Name: " << s.students[i].name << endl;
        cout << "  Age: " << s.students[i].age << endl;
        cout << "  Grade: " << s.students[i].grade << endl;
        cout << "  Address: " << s.students[i].address.street << ", "
             << s.students[i].address.city << ", "
             << s.students[i].address.zipCode << endl;
    }
}

int main() {
    School mySchool;

    strcpy(mySchool.name, "Ban Klong School");
    strcpy(mySchool.address.street, "789 Moo 5");
    strcpy(mySchool.address.city, "Chiang Mai");
    strcpy(mySchool.address.zipCode, "50000");

    Student s1 = { "Anan", 16, 3.6, { "12 Lane 3", "Chiang Mai", "50000" } };
    Student s2 = { "Benja", 17, 3.9, { "45/2 Canal Road", "Chiang Mai", "50000" } };
    Student s3 = { "Chai", 16, 3.2, { "88 Village 1", "Lamphun", "51000" } };

    addStudent(&mySchool, s1);
    addStudent(&mySchool, s2);
    addStudent(&mySchool, s3);

    printSchoolInfo(mySchool);

    return 0;
}
