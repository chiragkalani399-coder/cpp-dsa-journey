#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cout << "Enter three pos. integer: ";
    cin >> a >> b >> c;

    if (a > b)
    {
        if (a > c)
        {
            cout << "Greatest is: " << a << endl;
        }
        else
        {
            cout << "Greatest is: " << c << endl;
        }
    }
    else
    {
        if (b > c)
        {
            cout << "Greatest is: " << b << endl;
        }
        else
        {
            cout << "Greatest is: " << c << endl;
        }
    }
    return 0;
}

// #include <iostream>
// using namespace std;

// int main()
// {
//     int a, b, c;
//     cout << "Enter three pos. numbers: ";
//     cin >> a >> b >> c;

//     if (a > b)
//     {
//         if (a > c)
//         {
//             cout << "Greatest is: " << a << endl;
//         }
//     }
//     else if (b > c)
//     {
//         if (b > a)
//         {
//             cout << "Greatest is: " << b << endl;
//         }
//     }
//     else
//     {
//         cout << "Greatest is: " << c << endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int a, b, c;
//     cout << "Enter three positive integers: ";
//     cin >> a >> b >> c;

//     int greatest;

//     if (a >= b && a >= c) {
//         greatest = a;
//     } else if (b >= a && b >= c) {
//         greatest = b;
//     } else {
//         greatest = c;
//     }

//     cout << "The greatest number is: " << greatest << endl;

//     return 0;
// }
