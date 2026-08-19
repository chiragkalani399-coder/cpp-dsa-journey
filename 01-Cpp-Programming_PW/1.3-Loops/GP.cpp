#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the number of terms:  ";
    cin >> n;
    int fac;
    cout << "Enter the factor: ";
    cin >> fac;
    int j = 2;

    for(int i = 1; i <= n; i++) {
        cout << j << endl;
        j = j * fac; 
    }
    return 0;
}