// Array Sum and Average.
#include <iostream>
using namespace std;

int main()
{

    float arr[5], sum = 0.0, average;
    cout << "Enter 5 numbers: ";
    for (int i = 0; i < 5; ++i)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    average = sum / 5;
    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;

    

    return 0;
}



// ALT + SHIFT + A : To comment multiple lines of code at once.
// ALT + SHIFT + f : To format the code in a better way. It will automatically indent the code and make it more readable.