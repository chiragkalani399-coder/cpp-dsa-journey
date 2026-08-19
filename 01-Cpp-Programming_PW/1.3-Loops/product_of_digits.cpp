#include <iostream>
using namespace std;

int main()
{
    int temp = 1;
    int num;
    cout << "Enter a number: ";
    cin >> num;

    while(num != 0) {
        temp = temp * (num % 10);
        num = num / 10;
    }
    cout << "Product of the digits of the number is: " << temp << endl;
    return 0;
}