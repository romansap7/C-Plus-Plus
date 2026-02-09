// Voting System: Create a simple voting system where users can vote for candidates and display results.

#include <iostream>
using namespace std;

int main () {

    int Age;
    cout << "Enter your age: ";
    cin >> Age;

    if(Age >= 18 && Age <= 80) {
        cout << "You are eligible to vote.";
    } else {
        cout << "You are not eligible to vote.";
    }
    
    return 0;
}