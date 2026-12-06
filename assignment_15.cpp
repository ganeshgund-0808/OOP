
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string data;

    // Create a file and write data
    ofstream fout("document.txt", ios::out);

    cout << "Enter Data to Create File: ";
    getline(cin, data);

    fout << data << endl;
    fout.close();

    cout << "File Created Successfully!" << endl;

    // Update the file by appending data
    ofstream fout2("document.txt", ios::app);

    cout << "\nEnter Data to Update File: ";
    getline(cin, data);

    fout2 << data << endl;
    fout2.close();

    cout << "File Updated Successfully!" << endl;

    // Read the file
    ifstream fin("document.txt");

    cout << "\n--- File Contents ---" << endl;

    while (getline(fin, data)) {
        cout << data << endl;
    }

    fin.close();

    cout << "\nFile Closed Successfully!" << endl;

    return 0;
}
