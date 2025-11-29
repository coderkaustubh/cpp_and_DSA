#include <iostream>
using namespace std;

int main()
{
    int n, pow, i;
    cout << "enter a number: ";
    cin >> n;
    cout << "enter power: ";
    cin >> pow;
    int result = n;
    for (i = 1; i < pow; i++)
    {
        result = result * n;
    }

    cout << n << " power " << pow << " = " << result;
}
