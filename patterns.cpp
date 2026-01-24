#include <iostream>
using namespace std;

int main ( ) {

    // int n = 5;
    // //Pattern 01

    // for(int i = 1; i <= 5; i++) {
    //     for (int j = i; j >= 1; j--){
    //     cout << " * ";
    //    }
    //    cout << endl;
    // }



// Pattern 2

    int num;
    cout << "Enter a Number: ";
    cin >> num;

    for(int i = 0; i <= 5; i++) {
        for(int j = 0; j <= 5; j++) {
            cout << " * ";
        }

        cout << endl;
    }


    // Patterns 03

    for (int i = 5; i >= 1; i--) {       // column
       for (int j = 1; j <= i; j++) {
           cout << " * " ;
       }
           cout << endl;
       }


    
        
    


    return 0;
}