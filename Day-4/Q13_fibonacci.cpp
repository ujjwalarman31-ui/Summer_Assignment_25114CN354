#include <iostream>
using namespace std;
int main()
{
    int a = 0, b = 1, c, n, i;
    cout << "enter the number of terms: ";
    cin >> n;

    for (i = 2; i < n; i++)
    {
        c = a + b;
        a = b, b = c;
    }
    cout << "the nth term is: " << c << endl;

    return 0;
}