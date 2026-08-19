#include <iostream>
using namespace std;
int main()
{
    int x = 4;
    x = x + 1;
    cout << x << endl;
    x += 1;
    cout << x << endl;
    x++; // post increment operator
    x--; // post decrement operator
    ++x; // pre increment operator
    --x; // pre decrement operator

    cout << x << endl;
    cout << x++ << endl;
    cout << ++x << endl;
    cout << x-- << endl;
    cout << --x << endl;
    cout << x << endl;
    return 0;
}