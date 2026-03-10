#include <iostream>
#include <string>
using namespace std;

int digitSum(int n) {
    int sum = 0;
    if (n < 0) n = -n;
    
    while (n > 0) {
        sum += n % 10;
        n = n / 10;
    }
    return sum;
}

bool isPrime(int n) {
    if (n < 2) return false;
    
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int countVowels(string s) {
    int count = 0;
    
    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;
        }
        
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}

string reverseString(string s) {
    string reversed = "";
    
    for (int i = s.length() - 1; i >= 0; i--) {
        reversed += s[i];
    }
    return reversed;
}

int main() {
    string name = "Namgyel Wangchuk";
    int studentNumber = 2230291;
    
    cout << "=========================================\n" << endl;
    cout << " Function Results for " << name << endl;
    cout << " Student No: " << studentNumber << endl;
    cout << "\n=========================================\n" << endl;
    
    int sumOfDigits = digitSum(studentNumber);
    cout << "digitSum(" << studentNumber << ")           : " << sumOfDigits << endl;
    cout << endl;
    
    // Test isPrime function with student number
    bool primeResult = isPrime(studentNumber);
    cout << "isPrime(" << studentNumber << ")            : " << (primeResult ? "Yes" : "No") << endl;
    cout << endl;
    
    // Test countVowels function with full name
    int vowelCount = countVowels(name);
    cout << "countVowels(" << name << ") : " << vowelCount << endl;
    cout << endl;
    
    
    string reversed = reverseString(name);
    cout << "reverseString(" << name << "): " << reversed << endl;
    cout << endl;
    
    cout << "=========================================\n" << endl;
    
    return 0;
}
