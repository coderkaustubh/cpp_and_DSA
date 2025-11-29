#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter the number: ";
    cin >> num;

    for (int count = 1; count <= num; count++)
    {
        cout << count << " square is: " << count * count << endl;
    }
}
