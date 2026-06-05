#include <iostream>
using namespace std;
int main()
{

    int original, n, temp, rev = 0;

    cout << "enter the number: ";
    cin >> n;
    original = n;

    while (n != 0)
    {
        temp = n % 10;
        rev = rev * 10 + temp;
        n = n / 10;
    }
    if (rev == original)
    {
        cout << "the number is plaindrome" << endl;
    }
    else
    {
        cout << "the number is not palindrome" << endl;
    }
    return 0;
}