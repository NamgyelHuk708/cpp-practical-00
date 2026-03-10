#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Namgyel Wangchuk";
    string studentNumber = "2230291";
    
    int tenzin_marks[5];
    
    tenzin_marks[0] = 80;
    tenzin_marks[1] = 67;
    tenzin_marks[2] = 85;
    tenzin_marks[3] = 60;
    tenzin_marks[4] = 72;
    
    cout << "Student: " << name << " | No: " << studentNumber << endl;
    cout << "\n------------------------------------------\n" << endl;
    
    cout << "Index  Mark  Bar" << endl;
    cout << endl;
    
    int highest = tenzin_marks[0];
    int lowest = tenzin_marks[0];
    int sum = 0;
    
    for (int i = 0; i < 5; i++) {
        cout << "[" << i << "]    " << tenzin_marks[i] << "    ";
        
        // bar chart
        int bars = tenzin_marks[i] / 10;
        for (int j = 0; j < bars; j++) {
            cout << "*";
        }
        cout << endl;
        
        sum += tenzin_marks[i];
        if (tenzin_marks[i] > highest) {
            highest = tenzin_marks[i];
        }
        if (tenzin_marks[i] < lowest) {
            lowest = tenzin_marks[i];
        }
    }
    
    double average = sum / 5.0;
    
    int aboveAverage = 0;
    for (int i = 0; i < 5; i++) {
        if (tenzin_marks[i] > average) {
            aboveAverage++;
        }
    }
    
    cout << "\n------------------------------------------\n" << endl;
    cout << "Highest : " << highest << endl;
    cout << endl;
    cout << "Lowest  : " << lowest << endl;
    cout << endl;
    cout << "Average : " << average << endl;
    cout << endl;
    cout << "Above Average: " << aboveAverage << " mark(s)" << endl;
    
    return 0;
}
