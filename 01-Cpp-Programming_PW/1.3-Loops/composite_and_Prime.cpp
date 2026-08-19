#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter a Number: ";
    cin >> num;

    int count = 0;
    for (int i = 1; i < num; i++)
    {
        if (num % i == 0)
        {
            count++;
        }
    }
    if (num == 1)
    {
        cout << num << " is neither prime nor composite";
    }
    else if (count == 1)
    {
        cout << num << " is a prime number" << endl;
    }
    else
    {
        cout << num << " is a composite number" << endl;
    }
    return 0;
}