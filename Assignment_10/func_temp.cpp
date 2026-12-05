#include <iostream>
using namespace std;
template <class T>
T larger(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    cout << "Larger integer: " << larger(10, 20) << endl;

    cout << "Larger float: " << larger(5.5, 2.3) << endl;

    cout << "Larger double: " << larger(12.45, 15.67) << endl;

    return 0;
}
