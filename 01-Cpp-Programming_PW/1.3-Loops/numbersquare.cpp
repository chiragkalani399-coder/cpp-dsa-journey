#include <iostream>
using namespace std;

int main()
{
    int row, col;
    cout << "Enter number of rows and col: ";
    cin >> row >> col;

    for(int i = 1; i <= row; i++) {
        for(int j = 1; j <= col; j++) {
            cout << j << " ";
        }
        cout << endl;
    }

    cout << endl;

    for(int i = 1; i <= row; i++) {
        for(int j = 1; j <= col; j++) {
            cout << i << " ";
        }
        cout << endl;
    }
    return 0;
}