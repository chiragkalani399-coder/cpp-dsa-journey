#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter terms upto which u want AP: ";
    cin >> n;
    int d;
    cout << "Enter Common Diff.: ";
    cin >> d;
    for (int i = 1; i <= (1 + ( n - 1) * d); i = i + d)
    {
        cout << i << endl;
    }

    int j = 1;
    for (int i = 1; i <= n; i++)
    {
        cout << j << endl;
        j = j + d;
    }

    return 0;
}