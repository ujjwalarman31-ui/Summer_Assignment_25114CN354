#include <iostream>
using namespace std;
int main()
{
    int i, n, mul;
    cout << "enter the number for multiplication table: ";
    cin >> n;

    for (i = 1; i <= 10; i++)
    {
        mul = n * i;
        cout << n << "X" << i << "=" << mul << endl;
    }
}