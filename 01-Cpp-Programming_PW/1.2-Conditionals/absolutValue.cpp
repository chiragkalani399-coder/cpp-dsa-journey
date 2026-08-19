#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if(num >= 0) {
        cout << "Absolute Value of the entered numnber is: " << num << endl;
    }
    else {
        num = -num;
        cout << "Absolute value of the entered number is: " << num << endl;
    }
    return 0;
}