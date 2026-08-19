#include <iostream>
using namespace std;

int main()
{
    int temp = 0;
    int num;
    cout << "Enter a number: ";
    cin >> num;

    while(num != 0) {
        temp = temp + (num%10);
        num = num / 10;
    }
    cout << "Sum of digits of the number is: " << temp;
    return 0;
}