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

int main() {

    Student student1;


    strcpy(student1.name, "Somchai Jaidee");
    student1.age = 19;
    student1.grade = 3.85;

    strcpy(student1.address.street, "456 Ratchadaphisek Road");
    strcpy(student1.address.city, "Bangkok");
    strcpy(student1.address.zipCode, "10310");


    cout << "Student Information:" << endl;
    cout << "Name: " << student1.name << endl;
    cout << "Age: " << student1.age << endl;
    cout << "Grade: " << student1.grade << endl;
    cout << "Address:" << endl;
    cout << "  Street: " << student1.address.street << endl;
    cout << "  City: " << student1.address.city << endl;
    cout << "  Zip Code: " << student1.address.zipCode << endl;

    return 0;
}
