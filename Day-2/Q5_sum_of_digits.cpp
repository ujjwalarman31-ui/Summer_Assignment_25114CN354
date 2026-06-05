#include <iostream>
using namespace std;
int main()
{

    int n, temp, sum = 0;
    cout << "enter the number: ";
    cin >> n;

    while (n != 0)
    {
        temp = n % 10;
        sum = sum + temp;
        n = n / 10;
    }
    cout << "the sum of digits of the number= " << sum << endl;
    return 0;
}