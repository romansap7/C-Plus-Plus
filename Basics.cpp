// First Code of C++

#include <iostream> // input/Output.
#include <string>    // String Value Stored or function to call String.
// #include <cmath>     // functions that allows you to perform mathematical tasks on numbers.
using namespace std; // Adding standard namespace for ignoring std::cout or std include option for better readability.

// int main(){                // Function
// cout << "Hello Nepal";      // Output Generate using cout.
// return 0;                   // terminator or Ending code.

// Variables in C++
// To define varibles we have to set name for variables and give value to the choose variable.

int main()
{

    // VARIABLES

    //  int a = 7;
    // cout << "The value of a is " << a;
    // return 0;

    // Multiple Variables Assign
    // int a, b;                       // unasigned Variable
    // float c, d;

    // bool areYouLearning = 1;
    // short e = 1;

    // a = b = c = 3;
    // d = 3.21;
    // cout << "Variable are in Multiple form these are the example of int Datatypes " << a + b << endl;
    // cout << "Float are also type of integer variable but it alway have decimal values " << c + d << endl;
    // cout << "Did you Learn C++ " << areYouLearning;

    // User input
    // int number;
    // cout << "Enter a Number: ";
    // cin >> number;

    // cout << "Your Choosen Number is " << number << endl;

    // String in C++

    // string name;
    // cout << "Enter Your Name: ";
    // cin >> name;

    // cout << "Your name is " << name << endl;

    // Concatenation
    // The process of adding two or more strings and created new string is called Concatenation.

    // string FristName = "Sapkota";
    // string SecondName = "Romash";
    // string FullName = SecondName +" "+FristName;
    // cout << "Your Full Name is " << FullName << endl;
    // string FullName = FristName.append(SecondName);          // Append Function
    // cout << FullName;

    // Numbers and Strings
    // In C++ (+) sign is used for addition and concatination.
    // Numbers are added and string are concatinated.

    // int a = 5;
    // int b = 6;

    // string A = "10";
    // string B = "20";

    // cout << "The output of normal addition is " << a+b << endl;
    // cout << "The output of using + in C++ is " << A+B;

    // string Name = "name";
    // cout << "The length of txt in string is: " << txt.length();
    // cout << txt[7];

    // Change in String Characters

    // Name[3] = 'i';   //To change the value of a specific character in a string, refer to the index number, and use single quotes:
    // cout << Name;

    // The at() functions
    // The <string> library also has an at() function that can be used to access characters in a string:
    // string device = "Samsung";
    // cout << device;                 // normal output

    // cout << device.at(3);           // ans - s
    // cout << device.at(6);           // ans - g

    // string aWord = "abcdefghijklmnopqrstuvwxyz";
    // cout << aWord.length() << endl;                 // Calculate Length. length()

    // cout << aWord.size() << endl;                   // Calculate Size.    size()

    // string FrontName = "Romash";
    // string LastName = "Sapkota";
    // int age = 20;

    // cout << "My Frist name is \'" << FrontName << "\' and my Second name is \"" << LastName << "\"" << endl
    //      << "I'm 20 yrs old\\.";            // Special Characters in C++ is normally used by backslash and special characters are \', \", and \\.

    // Othe special Characters are:

    // string animal = "Cow";
    // string fruit = "Orange";

    // cout << animal << " is the national animal of Nepal\n" << fruit << " is one of my best fruit.\t" << "These are the example of new line by \n and \t for tab.";

    // User Input String

    // string name;
    // cout << "Enter your name: ";
    // // cin >> name;                        // cout can only have one word space.
    // getline (cin, name);                   // But using getline would have more storage for storing words or string.

    // cout << name;

    // Maths in C++

    // int a, b;
    // a = 5, b = 7;

    // cout << max(a, b) << endl;                 // By using max we can find biggest or maximum numbers.
    // cout << min(a,b);                          // By using min we can find smallest or minimum numbers.

    // cout << sqrt(64) << endl;                           // sqrt is used to calculate Square Root.
    // cout << round(2.6) << endl;                         // Calcualte Round figure of number.
    // cout << log(2) << endl;                             // Returns the natural logarithm of number.

    // Booleans
    // bool isCodingFun = 1;
    // cout << isCodingFun << endl;        // if the syntax is not mentioned this will prints 1 or 0 as answer.
    // cout << boolalpha;          // if we mention boolapha it reply the answer as True or False.
    // cout << isCodingFun;

    // Other methods of using boolean.
    // int a = 7;
    // int b = 9;

    // cout << boolalpha<< endl;           // BOOLALPHA IS USED TO PRINT 0 or 1 TO CONVERT IT INTO TRUE OR FALSE.
    // cout << (a < b) << endl;
    // cout << (a == b) << endl;
    // cout << !(a > b) << endl;

    // Real Life Example of Booleans.

    // int ageOne = 17;
    // int ageTwo = 34;
    // int VotingAge = 18;

    // cout << (ageOne == VotingAge);          // isn't capable or voting age restricted.
    // cout << (ageTwo > VotingAge);           // is capable of voting.

    // Speical Characters

    // cout << "\'C Plus\' \t";                // single quotes and Double quotes can be used as backslash with the characters e.g (\', \", \t)
    // cout << "The sun is \"Shining\".";

    // If-Else Conditions

    // int age;
    // cout << "Enter Your Age: ";
    // cin >> age;

    // if (age > 18)                                   // Conditions
    // {
    //     cout << "You are capable of voting.";       // Code
    // } else {
    //     cout << "You are not capable of Voting.";
    // }

    // IF-ELSEIF-ELSE
    // In the elseif condition we can set multiple conditions at once and multiple times.

    // if (age >= 21)
    // {
    //     cout << "You can now vote and drive." <<endl;
    // } else if (age >= 18)
    // {
    //     cout << "You can vote but you cannot drive";
    // } else {
    //     cout << "You are minor. You cannot vote and drive.";
    // }

    // Short Hand if-else(Writing Method)

    // Example 1:

    // int time = 20;
    // string result = (time < 18)? "Good Afternoon" : "Good Evening";
    // cout << result;

    // Example 2:
    // int age;
    // cout << "Enter your age: ";
    // cin >> age;

    // string vote = (age >= 18)? "You can vote." : "You cannot vote.";
    // cout << vote;

    // Nested Ternary:
    // int age = 21;

    // string marriage = (age >= 20) ? "You can Marriage." : (age >= 18) ? "You can Drive." : "You are a minor.";
    // cout << marriage;

    // Nested If-Else

    // int a = 40;
    // int b = 80;
    // int c = 30;

    // if (a > b) {
    //     if (a > c) {
    //         cout << "A is Big Number.";
    //     } else {
    //         cout << "C is Big Number.";
    //     }
    // } else {
    //     if (b > c) {
    //         cout << "B is Big Number.";
    //     } else {
    //         cout << "C is Big Number.";
    //     }
    // }

    // Logical Operators

    // bool isLoggedIn = true;
    // bool isAdmin = false;
    // int securityLevel = 3;

    // if (isLoggedIn && (isAdmin || securityLevel <= 2))
    // {
    //     cout << "Access Granted";
    // }
    // else
    // {
    //     cout << "Access Denied";
    // }

    // bool isLoggedIn = true;
    // bool isAdmin = true;
    // int securityLevel = 4; // 1 = highest

    // if (isLoggedIn && (isAdmin || securityLevel <= 2))
    // {
    //     cout << "Access granted.";
    // }
    // else
    // {
    //     cout << "Access denied.";
    // }

    // Switch in C++
    // int day;
    // cout << "Enter a Value to see a Week Day: ";
    // cin >> day;

    // switch(day) {
    //     case 1:
    //     cout << "Sunday";
    //     break;

    //     case 2:
    //     cout << "Monday";
    //     break;

    //     case 3:
    //     cout << "Tuesday";
    //     break;

    //     case 4:
    //     cout << "Wednesday";
    //     break;

    //     case 5:
    //     cout << "Thrusday";
    //     break;

    //     case 6:
    //     cout << "Friday";
    //     break;

    //     case 7:
    //     cout << "Saturday";
    //     break;

    //     default:
    //     cout << "Invalid Day Number.";
    // }

    // int month;
    // cout << "Enter a month number: ";
    // cin >> month;

    // switch(month) {
    //     case 1:
    //     cout << "January";
    //     break;

    //     case 2:
    //     cout << "Feburary";
    //     break;

    //     case 3:
    //     cout << "March";
    //     break;

    //     case 4:
    //     cout << "April";
    //     break;

    //     case 5:
    //     cout << "May";
    //     break;

    //     case 6:
    //     cout << "June";
    //     break;

    //     case 7:
    //     cout << "July";
    //     break;

    //     case 8:
    //     cout << "August";
    //     break;

    //     case 9:
    //     cout << "September";
    //     break;

    //     case 10:
    //     cout << "October";
    //     break;

    //     case 11:
    //     cout << "November";
    //     break;

    //     case 12:
    //     cout << "December";
    //     break;

    //     default:
    //     cout << "Invalid Month Number.";
    // }

    // While LOOPS in C++
    // int n = 5;
    // int i = 1;
    // while(i <= 5) {
    //     cout << "*\n";
    //     i++;
    // }

    // int num = 7;
    // int i = 1;

    // while (i <= 7){
    //     cout << "*";
    //     i++;
    // }

    // Countdown from 10 to 1;

    // int countdown = 10;

    // while (countdown > 0) {
    //     cout << countdown << endl;
    //     countdown --;
    // }

    // Countdown from 1 to 10.
    //     int countdown = 1;

    // while (countdown <= 10) {
    //     cout << countdown << endl;
    //     countdown ++;
    // }

    // Do-While Loop

    // int count = 10;

    // do{
    //     cout << count <<endl;
    //     count --;
    // } while (count >= 1);

    // Example 2.

    // int num;
    // cout << "Enter a Number: ";
    // cin >> num;

    // do{
    //     cout << "*" << endl;
    //     num ++;
    // } while (num <= 5);

    // Even Numbers print with while loop
    // int num = 0;

    // while (num <= 10) {
    //     cout << num << endl;
    //     num += 2;
    // }

    // Reverse Numbers.
    // int number = 97532;
    // int revNum = 0;

    // while (number) {
    //     revNum = revNum * 10 + number % 10;
    //     number /= 10;
    // }

    // cout << "Reverse Number of 97532 is: " << revNum;

    // Write a Program that prints numbers from 1 to 5 using a while loop.
    // Example 1:

    // int num = 1;
    // while(num <= 5){
    //     cout << num <<endl;
    //     num ++;
    // }

    // Write a program that asks the user to enter numbers. Keep adding them until the user enters 0, then print the total sum.
    // Example 2:

    // Write a program that prints all even numbers from 2 to 20 using a while loop.
    // Example 3:
    //  int num = 2;
    //  while (num <= 20) {
    //      cout << num << " ";
    //      num += 2;
    //  }


    // Write a program that asks the user to enter numbers. Keep adding them until the user enters 0, then print the total sum.
    // int userNum;
    // int sum = 0;

    // cout << "Enter a number(zero to stop):  ";
    // cin >> userNum;

    // while(userNum != 0) {
    //     sum = sum + userNum;
    //     cout << "Enter a number(zero to stop): ";
    //     cin >> userNum;
    // }

    // cout << "The total number of your input is: " << sum;


    // Write a program that asks the user to enter a number. If the number is negative, print "Invalid input, try again" and ask again. Stop only when the user enters a positive number.
    // Method 1:
    
    // int userNumber;
    // cout << "Enter a number: ";
    // cin >> userNumber;
    
    // if(userNumber < 0 || userNumber != 0){
    //     while(userNumber < 0) {
    //         cout << "Invalid input, try : ";
    //         cin >> userNumber;
    //     }
    // }
    // cout << "Congraluation, on stopping the machine: " << userNumber;



    // Method 2:
    // int usrNum;
    // cout << "Enter a Value: ";
    // cin >> usrNum;

    // while (usrNum < 0){
    //     cout << "enter positive number to stop machine: ";
    //     cin >> usrNum;
    // }


    // Write a program that asks the user to enter a word. Use a while loop to print the word in reverse order (last letter first).
    // Method 1:

    // string userWord;
    // cout << "Take a Word: ";
    // cin >> userWord;

    // int i = userWord.length() - 1;  // start from last character

    // cout << "Reverse Word of " << userWord << " is: ";
    // while (i >= 0) {
    //     cout << userWord[i];  // print character at position i
    //     i--;                  // move backwards
    // }




    return 0;
}
