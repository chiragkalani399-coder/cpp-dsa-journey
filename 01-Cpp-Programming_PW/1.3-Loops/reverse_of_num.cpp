#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;
    int copy = num;
    int temp = 0;

    while(num != 0) {
        temp = temp * 10 + (num%10);
        num = num / 10;
    }

    cout << "Reverse of the number is: " << temp << endl;;
    cout << "Sum of the actual number and its reverse is: " << copy + temp;
    return 0;
}