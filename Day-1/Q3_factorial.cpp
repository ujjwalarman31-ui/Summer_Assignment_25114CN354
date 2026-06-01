#include <iostream>
using namespace std;
int main()
{

    int n, fact = 1, i = 1;

    cout << "enter a number: ";
    cin >> n;

    for (; i <= n; i++)
    {

        fact = fact * i;
    }
    cout << "factorial= " << fact << endl;
    return 0;
}
