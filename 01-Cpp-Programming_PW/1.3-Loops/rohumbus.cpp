#include <iostream>
using namespace std;

int main()
{
    int row;
    cout << " ENter number of rows: ";
    cin >> row;

    for (int i = 1; i <= row; i++)
    {
        for (int j = row; j >= i - 1; j--)
        {
            cout << " ";
        }
        for (int k = 1; k <= row; k++)
        {
            cout << "* " << " ";
        }
        cout << endl;
    }
    return 0;
}