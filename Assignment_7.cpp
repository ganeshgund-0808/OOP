
#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
    string contactInfo;

    // Constructor
    Person(string n, int a, string c) {
        name = n;
        age = a;
        contactInfo = c;
    }

    void displayPersonDetails() const {
        cout << "Name         : " << name << endl;
        cout << "Age          : " << age << endl;
        cout << "Contact Info : " << contactInfo << endl;
    }
};

class Student : public Person {
public:
    int rollNumber;
    string branch;

    
    Student(string n, int a, string c, int r, string b)
        : Person(n, a, c) {
        rollNumber = r;
        branch = b;
    }

    void displayStudentDetails() const {
        cout << "--- Student Information ---" << endl;

        displayPersonDetails();

        cout << "Roll Number  : " << rollNumber << endl;
        cout << "Branch       : " << branch << endl;

        cout << "---------------------------" << endl;
    }
};

int main() {

    Student s1("Ganesh Gund", 19, "ganesh@gmail.com",
               156, "Computer Science");

    Student s2("Sanman Skelke", 19, "sanman@gmail.com",
               192, "Mechanical Engineering");

    s1.displayStudentDetails();

    cout << endl;

    s2.displayStudentDetails();

    return 0;
}
