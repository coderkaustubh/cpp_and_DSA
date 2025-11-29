#include <iostream>
using namespace std;

int main()
{
    int n, i, result = 0;
    cout << "Enter a number: ";
    cin >> n;

    for (i = 1; i <= n; i++)
    {
        result = result + i;
    }

    cout << "sum of " << n << " numbers is: " << result;
}
