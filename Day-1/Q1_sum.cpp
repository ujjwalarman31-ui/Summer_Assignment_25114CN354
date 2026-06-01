#include <iostream>
using namespace std;
int main()
{
    int a;
    int b;
    int sum;
    int difference;
    int product;
    int division;
    int remainder;

    cout << "enter first number: " << endl;
    cin >> a;
    cout << "enter second number: " << endl;
    cin >> b;
    sum = a + b;
    difference = a - b;
    product = a * b;
    division = a / b;
    remainder = a % b;
    cout << "\nthe sum is: " << sum;
    cout << "\nthe diff is: " << difference;
    cout << "\nthe product is; " << product;
    cout << "\nthe division is: " << division;
    cout << "\nthe remainder is: " << remainder;

    return 0;
}
