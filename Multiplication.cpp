// Multiplication Table Generator

#include <iostream>
using namespace std;

int main()
{
    int number;

    cout << "Enter a number to generate its multiplication table: ";

    cin >> number;

    char ch;

    for (int i = 1; i <= 10; ++i)
    {

        if (ch <= 'a' && ch >= 'z')
        {
            cout << "Invalid input. Please enter a valid number.";
        }
        else if (ch <= 'A' && ch >= 'Z')
        {
            cout << "Invalid input. Please enter a valid number.";
        }
        else
        {
            cout << number << " x " << i << " = " << number * i << endl;
        }
    }


    return 0;
}