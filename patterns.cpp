#include <iostream>
using namespace std;

int main ( ) {

    int n = 5;
    //Pattern 01

    for(int i = 1; i <= n; i++) {
        for (int j = i; j >= 1; j--){
        cout << " * ";
       }
       cout << endl;
    }
    
        
    


    return 0;
}