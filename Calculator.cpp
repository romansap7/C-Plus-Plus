// 10 Beginner-Friendly C++ Project Ideas

// 1. **Simple Calculator**: Create a console-based calculator that can perform basic arithmetic operations like addition, subtraction, multiplication, and division. You can also add features like handling user input and displaying results.

#include <iostream>
using namespace std;


float Addition (float a, float b);
float Subtract (float a, float b);
float Multiple (float a, float b);
float Division (float a, float b);



int main() {
    
    char choice;

    do{
        int number1, number2;
        char operation;

        cout << "Enter first number: ";
        cin >> number1;

        cout << "Enter second number: ";
        cin >> number2;

        cout << "Choose operation ('+', '-', '*', '/'): ";
        cin >> operation;

        switch (operation) {
            case '+' :
                cout << number1 << " + " << number2 << " = " << number1 + number2;
                break;

            case '-' :
                cout << number1 << " - " << number2 << " = " << number1 - number2;
                break;

            case '*' :
                cout << number1 << " * " << number2 << " = " << number1 * number2;
                break;

            case '/' :
                if(number2 == 0) {
                    cout << "Error: Division by zero is not allowed.";
                } else {
                    cout << number1 << " / " << number2 << " = " << static_cast<float>(number1) / number2;
                }
                break;

            default:
                cout << "Invalid operation. Please try again.";
        }
        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> choice;
    } while(choice == 'y' || choice == 'Y');

    cout << "Goodbye!, Have a nice day.❤️" << endl;

    return 0;
}


float Addition(float a, float b) {
    return a + b;
}

float Subtract(float a, float b) {
    return a - b;
}

float Multiple(float a, float b) {
    return a * b;
}

float Division(float a, float b) {
    if (b == 0) {
        cout << "Error: Division by zero is not allowed.";
        return 0; // Return 0 or handle as needed.
    }
    return a / b;
}






