
#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void getPersonDetails() {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPersonDetails() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
protected:
    int employeeID;
    float salary;

public:
    void getEmployeeDetails() {
        getPersonDetails();

        cout << "Enter Employee ID: ";
        cin >> employeeID;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayEmployeeDetails() {
        displayPersonDetails();

        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Manager : public Employee {
private:
    string department;

public:
    void getManagerDetails() {
        getEmployeeDetails();

        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManagerDetails() {
        displayEmployeeDetails();

        cout << "Department: " << department << endl;
    }
};

int main() {
    Manager m;

    cout << "Enter Manager Details" << endl;
    m.getManagerDetails();

    cout << "\n--- Manager Information ---" << endl;
    m.displayManagerDetails();

    return 0;
}