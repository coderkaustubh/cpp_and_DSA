#include <iostream>
using namespace std;

int main()
{
    int n, num1 = 0, num2 = 1, i;
    cout << "enter a number: ";
    cin >> n;
    cout << num1 << ", " << num2;
    for (i = 3; i <= n; i++)
    {
        int num3 = num1 + num2;
        cout << ", " << num3;
        num1 = num2;
        num2 = num3;
    }
}
