#include <iostream>
using namespace std;

template <class T>
void swapValues(T a, T b)
{
    T temp;
    temp = a;
    a = b;
    b = temp;
    cout << "After swapping: " << a << " " << b << endl;
}

int main()
{
    int x = 10, y = 20;
    cout << "Before swapping: " << x << " " << y << endl;
    swapValues(x, y);
    float p = 5.5, q = 2.5;
    cout << "\nBefore swapping: " << p << " " << q << endl;
    swapValues(p, q);
    return 0;
}
