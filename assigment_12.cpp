
#include <iostream>
using namespace std;

template <class T>
class Data {
private:
    T value;

public:
    void getData() {
        cout << "Enter Data: ";
        cin >> value;
    }

    void displayData() {
        cout << "Stored Data: " << value << endl;
    }
};

int main() {
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    cout << "Enter Integer Data" << endl;
    d1.getData();

    cout << "\nEnter Decimal Data" << endl;
    d2.getData();

    cout << "\nEnter Text Data" << endl;
    d3.getData();

    cout << "\n--- Display Information ---" << endl;

    cout << "\nInteger Data:" << endl;
    d1.displayData();

    cout << "\nDecimal Data:" << endl;
    d2.displayData();

    cout << "\nText Data:" << endl;
    d3.displayData();

    return 0;
}
