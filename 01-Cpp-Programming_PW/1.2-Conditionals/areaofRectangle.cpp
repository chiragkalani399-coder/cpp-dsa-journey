#include <iostream>
using namespace std;

int main()
{
    int len;
    cout << "Enter Length: ";
    cin >> len;
    int breadth;
    cout << "Enter Breadth: ";
    cin >> breadth;

    cout << "Perimeter: " << 2*(len + breadth) << endl;
    cout << "Area: " << len * breadth << endl;
    return 0;
}