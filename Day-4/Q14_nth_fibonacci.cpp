#include <iostream>
using namespace std;
int main()
{
    int a = 0, b = 1, c, n;
    cout << "enter term number: ";
    cin >> n;
    if (n == 1)
        cout << 0;
    else if (n == 2)
        cout << 1;
    else
    {
        for (int i = 2; i < n; i++)
        {
            c = a + b;
            a = b;
            b = c;
        }
        cout << "nth term is: " << b << endl;
    }
    return 0;
}