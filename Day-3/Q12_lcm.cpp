#include <iostream>
using namespace std;
int main()
{

    int a, b, gcd, lcm;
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
    lcm = (a * b) / gcd;
    cout << "the lcm is: " << lcm << endl;
    return 0;
}