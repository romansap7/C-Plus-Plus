// Largest and Smallest in Array

#include <iostream>
using namespace std;

int main () {

    int arr[5], largest, smallest;
    cout << "Enter 5 numbers: ";

    for (int i = 0; i < 5; ++i) {
        cin >> arr[i];
    }

    cout << "You entered: ";
    for (int i = 0; i < 5; ++i) {
        cout << arr[i] << " ";
    }

    cout << arr[0] << endl; 
    return 0;
}