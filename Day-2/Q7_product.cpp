#include <iostream>
using namespace std;
int main()
{

    int n, temp, product = 1;
    cout << "enter the number: ";
    cin >> n;

    while (n != 0)
    {
        temp = n % 10;
        product = product * temp;
        n = n / 10;
    }
    cout << "the product of digits of the number= " << product << endl;
    return 0;
}