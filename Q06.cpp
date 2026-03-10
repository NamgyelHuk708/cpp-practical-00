#include <iostream>
#include <string>
using namespace std;

int main() {
    string firstName = "Namgyel Wangchuk";
    string studentNumber = "2230291";
    
    int nameLength = firstName.length();
    
    // print name N times
    cout << "Name repeated (" << nameLength << " times):\n" << endl;
    for (int i = 0; i < nameLength; i++) {
        cout << firstName << endl;
    }
    
    // triangle pattern
    cout << "\nTriangle (height = " << nameLength << "):\n" << endl;
    for (int i = 1; i <= nameLength; i++) {
        for (int j = 0; j < i; j++) {
            cout << "*";
        }
        cout << endl;
    }
    
    // multiplication table for last digit
    int lastDigit = (studentNumber[studentNumber.length() - 1] - '0');
    
    cout << "\nTimes Table for " << lastDigit << " (last digit of " << studentNumber << "):\n" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << lastDigit << " x " << i << " = " << (lastDigit * i) << endl;
    }
    
    return 0;
}
