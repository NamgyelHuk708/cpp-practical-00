#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {
    vector<int> v20240101;
    
    cout << "Enter 6 values: ";
    
    for (int i = 0; i < 6; i++) {
        int value;
        cin >> value;
        v20240101.push_back(value);
    }
    
    cout << "\nOriginal : ";
    for (int i = 0; i < v20240101.size(); i++) {
        cout << v20240101[i] << " ";
    }
    cout << endl;
    
    sort(v20240101.begin(), v20240101.end());
    
    cout << "\nSorted   : ";
    for (int i = 0; i < v20240101.size(); i++) {
        cout << v20240101[i] << " ";
    }
    cout << endl;
    
    int minValue = *min_element(v20240101.begin(), v20240101.end());
    int maxValue = *max_element(v20240101.begin(), v20240101.end());
    int sumValue = accumulate(v20240101.begin(), v20240101.end(), 0);
    
    cout << "\nMin      : " << minValue << endl;
    cout << "\nMax      : " << maxValue << endl;
    cout << "\nSum      : " << sumValue << endl;
    
    double average = (double)sumValue / v20240101.size();
    cout << "\nAverage  : " << average << endl;
    
    cout << "\nAfter removing below average:\n";
    
    vector<int> filteredVector;
    for (int i = 0; i < v20240101.size(); i++) {
        if (v20240101[i] >= average) {
            filteredVector.push_back(v20240101[i]);
        }
    }
    
    for (int i = 0; i < filteredVector.size(); i++) {
        cout << filteredVector[i] << " ";
    }
    cout << endl;
    
    return 0;
}
