#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter a decimal number: ";
    cin >> num;

    int a = num/8;
    int b = num % 8;

    int octal = (a*10)+b;
    cout<<octal;
    
    return 0;
}