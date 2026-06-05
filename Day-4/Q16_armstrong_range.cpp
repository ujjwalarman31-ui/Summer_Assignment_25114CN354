#include <iostream>
using namespace std;
int main()
{
    int start, end;
    cout << "enter start: ";
    cin >> start;
    cout << "enter end: ";
    cin >> end;
    for (int n = start; n <= end; n++)
    {
        int temp = n, sum = 0, digits = 0;
        while (temp != 0)
        {
            digits++;
            temp = temp / 10;
        }
        temp = n;
        while (temp != 0)
        {
            int digit = temp % 10;
            int power = 1;
            for (int i = 0; i < digits; i++)
                power = power * digit;
            sum = sum + power;
            temp = temp / 10;
        }
        if (sum == n)
            cout << n << " ";
    }
    cout << endl;
    return 0;
}