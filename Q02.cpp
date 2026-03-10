#include <iostream>
using namespace std;

int main () {
    int studentNumber = 2230291;
    
    cout << "Student Number : " << studentNumber << endl;
    
    // sum of digits
    int temp = studentNumber;
    int sum = 0;
    while (temp > 0) {
        sum = sum + (temp % 10);
        temp = temp / 10;
    }
    cout << "Digit Sum      : " << sum << endl;
    
    // odd or even
    if (studentNumber % 2 == 0) {
        cout << "Odd / Even     : Even" << endl;
    } else {
        cout << "Odd / Even     : Odd" << endl;
    }
    
    cout << "Remainder (% 7): " << studentNumber % 7 << endl;
    cout << "Multiplied by 3: " << studentNumber * 3 << endl;
    
    return 0;
}