#include <iostream>
using namespace std;

int main()
{
    int n, i, result = 1;
    cout << "enter a number: ";
    cin >> n;
    for (i = 2; i <= n; i++)
    {
        result = result * i;
    }

    cout << n << "! = " << result;
}
