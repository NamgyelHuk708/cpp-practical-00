#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Namgyel Wangchuk";
    string studentNumber = "2230291";
    
    int mark;
    
    cout << "Enter mark: ";
    cin >> mark;
    
    if (mark < 0 || mark > 100) {
        cout << "\nError: Mark must be between 0 and 100." << endl;
        return 1;
    }
    
    string grade;
    string result;
    
    if (mark >= 75) {
        grade = "Distinction";
        result = "Congratulations, " + name + "! You have passed.";
    }
    else if (mark >= 60) {
        grade = "Merit";
        result = "Congratulations, " + name + "! You have passed.";
    }
    else if (mark >= 40) {
        grade = "Pass";
        result = "Congratulations, " + name + "! You have passed.";
    }
    else {
        grade = "Fail";
        result = "Sorry, " + name + ". You have failed.";
    }
    
    cout << "\n----------------------------------------\n";
    cout << "\nStudent : " << name << " (" << studentNumber << ")" << endl;
    cout << "\nMark    : " << mark << endl;
    cout << "\nGrade   : " << grade << endl;
    cout << "\nResult  : " << result << endl;
    cout << "\n----------------------------------------\n";
    
    return 0;
}
