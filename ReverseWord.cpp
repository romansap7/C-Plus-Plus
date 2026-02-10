#include <iostream>
#include <string>
using namespace std;

int main () {
    
    string word;
    cout << "Enter a Word: ";
    cin >> word;
    
    int len = word.length();
    
    string revWord = "";
    
    for(int i = len - 1; i >= 0; i--) {
        revWord = revWord + word[i];
    }
    
    cout << "Reverse of " << word << " is: " << revWord << endl;
    
    return 0;
}