#include <iostream>
using namespace std;

int main()
{

    int n1;
    cout << "Enter first number: ";
    cin >> n1;
    int n2;
    cout << "Enter second number: ";
    cin >> n2;
    char op;
    cout << "Enter the operation to perform(+, -, *, /): ";
    cin >> op;

    switch(op) {
        case '+':
            cout << "Answer is: " << n1+n2 << endl;
            break;
        case '-':
            cout << "Answer is: " << n1+n2 << endl;
            break;
        case '*':
            cout << "Answer is: " << n1+n2 << endl;
            break;
        case '/':
            cout << "Answer is: " << n1+n2 << endl;
            break;
        default :
            cout << "Enter Valid Operator" << endl;
    }
    return 0;
}