#include <iostream>
using namespace std;

template <class T>
T findLarger(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    cout << "Larger integer: " << findLarger(99, 25) << endl;
    cout << "Larger float: " << findLarger(8.8, 9.5) << endl;
    cout << "Larger value: " << findLarger(2.9, 1.5) << endl;

    return 0;
}