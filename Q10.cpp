#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int studentNumber;
    vector<float> marks;
    
public:
    Student(string n, int sn) {
        name = n;
        studentNumber = sn;
    }
    
    void addMark(float mark) {
        marks.push_back(mark);
    }
    
    float getAverage() {
        if (marks.size() == 0) return 0.0;
        
        float sum = 0.0;
        for (int i = 0; i < marks.size(); i++) {
            sum += marks[i];
        }
        return sum / marks.size();
    }
    
    float getHighest() {
        if (marks.size() == 0) return 0.0;
        
        float highest = marks[0];
        for (int i = 1; i < marks.size(); i++) {
            if (marks[i] > highest) {
                highest = marks[i];
            }
        }
        return highest;
    }
    
    float getLowest() {
        if (marks.size() == 0) return 0.0;
        
        float lowest = marks[0];
        for (int i = 1; i < marks.size(); i++) {
            if (marks[i] < lowest) {
                lowest = marks[i];
            }
        }
        return lowest;
    }
    
    string getClassification() {
        float avg = getAverage();
        if (avg >= 75) {
            return "Distinction";
        } else if (avg >= 60) {
            return "Merit";
        } else if (avg >= 40) {
            return "Pass";
        } else {
            return "Fail";
        }
    }
    
    void printReport() {
        cout << "===============================================\n" << endl;
        cout << "ACADEMIC REPORT\n" << endl;
        cout << "===============================================\n" << endl;
        cout << "Student Name  : " << name << endl;
        cout << endl;
        cout << "Student No    : " << studentNumber << endl;
        cout << endl;
        cout << "Marks Entered : " << marks.size() << endl;
        cout << endl;
        
        cout << "Marks         : ";
        for (int i = 0; i < marks.size(); i++) {
            cout << marks[i];
            if (i < marks.size() - 1) {
                cout << " ";
            }
        }
        cout << endl;
        cout << endl;
        
        cout << "Average       : " << getAverage() << endl;
        cout << endl;
        cout << "Highest       : " << getHighest() << endl;
        cout << endl;
        cout << "Lowest        : " << getLowest() << endl;
        cout << endl;
        cout << "Classification: " << getClassification() << endl;
        cout << endl;
        cout << "===============================================\n" << endl;
    }
};

int main() {
    Student student("Namgyel Wangchuk", 2230291);
    
    student.addMark(88);
    student.addMark(76);
    student.addMark(91);
    student.addMark(65);
    student.addMark(83);
    
    student.printReport();
    
    return 0;
}
