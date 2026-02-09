// Even Odd Checker.



# include <iostream>
using namespace std;

float add (float a, float b);
float subtract (float a, float b);
float multiple (float a, float b);
float division (float a, float b);


int main () {
    
    char choice;
    
    do {
        int num1, num2;
        char op;
        
        cout << "Enter first number: ";
        cin >> num1;
        
        cout << "Enter second number: ";
        cin >> num2;
        
        cout << "choose operation ('+', '-', '*', '/'): ";
        cin >> op;
        
        switch (op) {
            case '+' :
            cout << num1 << " + " << num2 << " + " << add(num1, num2);
            break;
            
            case '-' :
            cout << num1 << " - " << num2 << " + " << subtract(num1, num2);
            break;
            
            case '*' :
            cout << num1 << " x " << num2 << " + " << multiple(num1, num2);
            break;
            
            case '/' :
            if(num2 == 0) {
                cout << "number cannot be divided by 0.";
            } else {
            cout << num1 << " /" << num2 << " + " << division(num1, num2);
            break;
            
        }
         default:
            cout << "Invalid Syntax.";
        
        
    } cout << "\nCalculate Again(y/n): ";
        cin >> choice;
    
    
}while(choice == 'y' || choice == 'Y');

cout << "Good Bye.";
    
    return 0;
}


float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiple(float a, float b) {
    return a * b;
}

float division(float a, float b) {
    return a / b;
}