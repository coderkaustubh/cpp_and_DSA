#include <iostream>
using namespace std;

int main()
{
    int num, i;
    for (num = 2; num <= 50; num++)
    {
        int flag = 0;
        for (i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            cout << num << " ";
        }
    }
}
