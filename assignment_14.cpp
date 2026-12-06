
#include <iostream>
#include <fstream>
using namespace std;

class Employee {
private:
    int employeeID;
    string name;
    float salary;

public:
    void getDetails() {
        cout << "Enter Employee ID: ";
        cin >> employeeID;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayDetails() {
        cout << "Employee ID: " << employeeID << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }

    void saveToFile() {
        ofstream fout("employee.txt", ios::app);

        fout << employeeID << " "
             << name << " "
             << salary << endl;

        fout.close();

        cout << "Employee Record Saved Successfully!" << endl;
    }

    void readFromFile() {
        ifstream fin("employee.txt");

        cout << "\n--- Employee Records ---" << endl;

        while (fin >> employeeID >> name >> salary) {
            displayDetails();
            cout << endl;
        }

        fin.close();
    }
};

int main() {
    Employee e;

    cout << "Enter Employee Details" << endl;
    e.getDetails();

    e.saveToFile();

    e.readFromFile();

    return 0;
}
