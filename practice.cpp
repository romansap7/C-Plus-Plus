// C++ Switch Statements

    // Syntax

    // switch (expression) {
    //     case x:
    //     // code block
    //     break;

    //     case y:
    //     //code block;
    //     break;

    //      default:
    //      //code block;
    // }



    // Question 1 : Simple Calculator: Create a calculator (+, -, *, /, %) using switch for operations.

// #include <iostream>
// using namespace std;

// int main() {
//     int num1, num2, result;
//     char op;
    
//     // Number 1
//     cout << "Enter frist number: ";
//     cin >> num1;
    
//     // Number 2
//     cout << "Enter Second number: ";
//     cin >> num2;
    
//     // operation
//     cout << "Choose option for calculation ('+', '-', '*', '/', '%') : ";
//     cin >> op;
    
//     switch(op) {
//         case '+':
//         cout << "The Sum of " << num1 << " and " << num2 << " is: " <<(float) num1 + num2;
//         break;
        
//         case '-':
//         cout << "The Subtraction of " << num1 << " and " << num2 << " is: " <<(float) num1 - num2;
//         break;
        
//         case '*':
//         cout << "The Multiplication of " << num1 << " and " << num2 << " is: " <<(float) num1 * num2;
//         break;
        
//         case '/':
//         cout << "The Division of " << num1 << " and " << num2 << " is: " <<(float) num1 / num2;
//         break;
        
//         case '%':
//         cout << "The Modulos of " << num1 << " and " << num2 << " is: " << num1 % num2;
//         break;
        
//         default:
//         cout << "Invalid operations.";
//     }

//     return 0;
// }


    // Question 2: Day of Week: Input number 1-7, output day name. Add error handling for invalid input.

// # include <iostream>
// using namespace std;

// int main () {
//         int day;
//     cout << "Enter a Value to see a Week Day: ";
//     cin >> day;

//     switch(day) {
//         case 1:
//         cout << "Sunday";
//         break;

//         case 2:
//         cout << "Monday";
//         break;

//         case 3:
//         cout << "Tuesday";
//         break;

//         case 4:
//         cout << "Wednesday";
//         break;

//         case 5:
//         cout << "Thursday";
//         break;

//         case 6:
//         cout << "Friday";
//         break;

//         case 7:
//         cout << "Saturday";
//         break;

//         default:
//         cout << "Invalid Day Number.";
//     }

//     return 0;
// }


//  Grade to GPA: Convert letter grade (A-F with +/-) to GPA value using switch.

// #include <iostream>
// using namespace std;

// int main () {
//     char option;
//     cout << "Choose characters from ('A', 'B', 'C', 'D', 'F'): ";
//     cin >> option;

//     switch (option) {
//         case 'A':
//         cout << "You have got Excellent grade.";
//         break;

//         case 'B':
//         cout << "You have got great grade.";
//         break;

//         case 'C':
//         cout << "You have got Good grade.";
//         break;

//         case 'D':
//         cout << "You have got Decent grade. \n Need improvement.";
//         break;

//         case 'F':
//         cout << "You need improvement in grade.\n Best of Luck.";
//         break;

//         default:
//         cout << "Invalid Command.";
//     }
// }



// Menu System: Create a text-based game menu with switch: Start, Load, Options, Exit.
// #include <iostream>
// using namespace std;

// int main () {
    
//     cout << "--------- Open to New World --------" << endl <<endl <<endl<< endl;
//     int menu;
//     cout << "1) Start \n";
//     cout << "2) Load \n";
//     cout << "3) Option \n";
//     cout << "4) Exit \n";
//     cout << "Choose an option to play the game:";
//     cin >> menu;
    
    
//     switch (menu) {
//         case 1: cout << "Start"; break;
//         case 2: cout << "Loading"; break;
//         case 3: cout << "Option"; break;
//         case 4: cout << "Exit"; break;
        
//         default:  cout << "Not Found";
//     }
    
    
//     return 0;
// }


// If-else Condition

// Leap Year Checker: Determine if year is leap year (divisible by 4, not by 100 unless by 400).

// #include <iostream>
// using namespace std;

// int main () {
    
//     int year;
//     cout << "Enter a year to check leap or not: ";
//     cin >> year;
    
//    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
//         cout << "Entered year is a leap year.";
//     } else {
//         cout << "Entered year is not a leap year.";
//     }

    
//     return 0;
// }


// A  program that:
// Takes three numbers
// Prints the smallest one



// #include <iostream>
// using namespace std;

// int main () {

//     int a, b, c;
//     cout << "Enter frist number: ";
//     cin >> a;

//     cout << "Enter Second number: ";
//     cin >> b;

//     cout << "Enter Third number: ";
//     cin >> c;

//     if ((a > b) && (a > c)){
//         cout << "A is greater than B and C.";
//     } else if ((b > c) && (b > a)) {
//         cout << "B is greater than A and C.";
//     } else {
//         cout << "C is greater than A and B.";  
//     }


//     return 0;
// }





























// Triangle Type: Given 3 sides, determine if triangle is equilateral, isosceles, scalene, or invalid.

// # include <iostream>
// # include <string>
// using namespace std;

// int main () {

//     string user;
    
//     // Title 
//     cout << "----------Quiz Time------- \n \n \n \n" ;
//     cout << "Find out Ture Answer.\n";
    
    
//     cout << "which Triangle have all three sides equal in length: ";
//     getline(cin, user);


//     if(user == ET) {
//         cout << ""
//     }



    // if ()

    // cout << "equilateral triangle";     // all the three sides equal in length.
    // cin >> ET;

    // cout << "Isosceles Triangle";       //Has two equal sides and two equal angles. The third side is different.
    // cin >> IS;

    // cout << "Scalene Triangle";         // This triangle has no three sides equal
    // cin >> S;


//     return 0;
// }



#include <iostream>
using namespace std;

float addition (float a, float b);
float subtract (float a, float b);
float multiple (float a, float b);
float divide (float a, float b);

int main () {
    char choice;

    do {
        int num1, num2;
        char op;

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter second number: ";
        cin >> num2;

        cout << "Choose operation to calculate ('+', '-', '*', '/'): ";
        cin >> op;

        switch () {
            case '+':
            cout << "num1 + num2 = " << sum(float a, float b);

            default:
            cout << "Invalid Operation."
        }
    }


    
}

float sum (a, b) {
    return num1 + num2;
}

