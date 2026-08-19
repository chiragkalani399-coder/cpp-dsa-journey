#include <iostream>
using namespace std;

void ref(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a, b;
    cout << "Enter two values: ";
    cin >> a >> b;
    
    cout << "Swapping by pass by value" << endl;
    cout << "Before swapping" << endl;
    cout << "a: " << a << " " << "b: " << b << endl;
    swap(a, b);
    cout << "After Swapping" << endl;
    cout << "a: " << a << " " << "b: " << b;

    cout << "Swapping by pass by reference: " << endl;
    cout << "before swapping" << endl;
    cout << a << " " << b << endl;
    ref(&a, &b);
    cout << "After Swapping: " << endl;
    cout << a << " " << b << endl;

     return 0;
}