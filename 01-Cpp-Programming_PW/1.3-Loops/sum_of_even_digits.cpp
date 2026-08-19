#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter the number: ";
    cin >> num;

    int temp = 0;
    while(num != 0) {
        if((num % 10) % 2 == 0) {
            temp = temp + (num%10);
        }
        num = num / 10;
    }

    cout << "Sum of even digits of the number is: " << temp << endl;
    return 0;
}