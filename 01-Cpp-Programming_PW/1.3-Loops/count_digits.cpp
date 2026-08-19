#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int count = 0;
    while(num != 0) {
        count++;
        num = num / 10;
    }
    cout << "NUmber of Digits: " << count << endl;
    return 0;
}