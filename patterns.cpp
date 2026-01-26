#include <iostream>
using namespace std;

int main ( ) {

//     int n = 5;
//     //Pattern 01

//     for(int i = 1; i <= 5; i++) {
//         for (int j = i; j >= 1; j--){
//         cout << " * ";
//        }
//        cout << endl;
//     }



// // Pattern 2


//     for(int i = 0; i <= 5; i++) {
//         for(int j = 0; j <= 5; j++) {
//             cout << " * ";
//         }

//         cout << endl;
//     }


//     // Patterns 03

//         // Method 01
    
//     for(int i=5; i>=1; i--) {
//         for(int j = i; j>=1; j--){
//             cout << " * ";
//         }
//         cout << endl;
//     }
    
        // Method 02
    
    // for (int i = 5; i >= 1; i--) {       
    //    for (int j = 1; j <= i; j++) {
    //        cout << " * " ;
    //    }
    //        cout << endl;
    //    }


       // Patterns 04

        for (int i = 5; i >= 1; i--) {       
       for (int j = 1; j <= i; j++) {
           for(int k =j; k <= i; k++) {
            cout << " * ";
           }
        //    cout << endl;
       }
           cout << endl;
       }


       // Patterns 05

           
    for(int i = 5; i >=1; i--) {
        for(int j = i; j >= 1; j--) {
            cout << "* ";
        }
        cout << endl;
    }

    
        
    


    return 0;
}