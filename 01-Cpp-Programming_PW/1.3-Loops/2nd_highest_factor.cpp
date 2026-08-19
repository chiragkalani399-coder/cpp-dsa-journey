#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the Number: ";
    cin >> n;
    int max = 1;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            max = i;
        }
    }

    int maxi = 1;
    for (int i = 1; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            maxi = i;
        }
    }
    int f = 1;
    for (int i = n / 2; i >= 1; i--)
    {
        if (n % i == 0)
        {
            f = i;
            break;
        }
    }
    cout << "2nd Maximum Factor is: " << max << endl;
    cout << "2nd Maximum Factor is: " << maxi << endl;
    cout << "2nd Maximum Factor is: " << f << endl;

    return 0;
}