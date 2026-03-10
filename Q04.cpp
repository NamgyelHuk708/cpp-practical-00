#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    string studentNumber;
    int age;
    
    int currentYear = 2026;
    
    cout << "Enter your name       : ";
    getline(cin, name);
    
    cout << "Enter student number  : ";
    getline(cin, studentNumber);
    
    cout << "Enter your age        : ";
    cin >> age;
    
    int yearOfBirth = currentYear - age;
    int yearAt100 = yearOfBirth + 100;
    
    cout << "\n----------------------------------------\n";
    cout << "\nSummary\n";
    cout << "\n----------------------------------------\n";
    cout << "\nName            : " << name << endl;
    cout << "Student No      : " << studentNumber << endl;
    cout << "Year of Birth   : " << yearOfBirth << endl;
    cout << "Year at Age 100 : " << yearAt100 << endl;
    
    return 0;
}
