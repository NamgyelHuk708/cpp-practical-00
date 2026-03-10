#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main () {
    string fullName = "Namgyel Wangchuk";
    
    cout << "Full Name      : " << fullName << endl;
    cout << "Total Length   : " << fullName.length() << endl;
    
    // uppercase
    string uppercase = fullName;
    for (int i = 0; i < uppercase.length(); i++) {
        uppercase[i] = toupper(uppercase[i]);
    }
    cout << "Uppercase      : " << uppercase << endl;
    
    // lowercase
    string lowercase = fullName;
    for (int i = 0; i < lowercase.length(); i++) {
        lowercase[i] = tolower(lowercase[i]);
    }
    cout << "Lowercase      : " << lowercase << endl;
    
    // initials
    string initials = "";
    initials += fullName[0];
    for (int i = 0; i < fullName.length(); i++) {
        if (fullName[i] == ' ' && i + 1 < fullName.length()) {
            initials += fullName[i + 1];
        }
    }
    cout << "Initials       : " << initials << endl;
    
    // first name length
    int firstNameLen = 0;
    for (int i = 0; i < fullName.length(); i++) {
        if (fullName[i] == ' ') {
            break;
        }
        firstNameLen++;
    }
    cout << "First Name Len : " << firstNameLen << endl;
    
    return 0;
}
