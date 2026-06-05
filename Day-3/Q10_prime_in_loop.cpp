#include <iostream>
using namespace std;
int main()
{
    int start, end, prime = 1;

    cout << "enter the starting number: " << endl;
    cin >> start;
    cout << "enter the ending number: " << endl;
    cin >> end;

    for (int n = start; n <= end; n++)
    {
        if (n < 2)
            continue;
        prime = 1;
        for (int i = 2; i < n; i++)
        {
            if (n % i == 0)
            {

                prime = 0;
                break;
            }

            else
            {
                prime = 1;
            }
        }
        if (prime == 1)
        {
            cout << n << endl;
        }
    }
    return 0;
}