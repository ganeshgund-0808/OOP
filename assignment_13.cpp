

#include <iostream>
#include <fstream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    void getDetails() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void displayDetails() {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }

    void saveToFile() {
        ofstream fout("student.txt", ios::app);

        fout << rollNo << " "
             << name << " "
             << marks << endl;

        fout.close();

        cout << "Student Record Saved Successfully!" << endl;
    }

    void readFromFile() {
        ifstream fin("student.txt");

        cout << "\n--- Student Records ---" << endl;

        while (fin >> rollNo >> name >> marks) {
            displayDetails();
            cout << endl;
        }

        fin.close();
    }
};

int main() {
    Student s;

    cout << "Enter Student Details" << endl;
    s.getDetails();

    s.saveToFile();

    s.readFromFile();

    return 0;
}
