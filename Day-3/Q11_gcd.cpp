#include <iostream>
using namespace std;
int main()
{

    int a, b, gcd;
    cout << "enter the first number: " << endl;
    cin >> a;
    cout << "enter the second number: " << endl;
    cin >> b;
    for (int i = 1; i <= a && i <= b; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            gcd = i;
        }
        }
    cout << "the gcd is: " << gcd << endl;
    return 0;
}