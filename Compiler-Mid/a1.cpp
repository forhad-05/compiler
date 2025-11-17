// 1. Design a DFA that accepts all binary strings that end with 01. (Test case: 101,1101,100, 001)
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter a binary string: ";
    cin >> s;

    // Check if input is binary (only 0 and 1)
    for (char c : s) {
        if (c != '0' && c != '1') {
            cout << "Rejected" << endl;
            return 0;
        }
    }

    // Check if string ends with "01"
    int n = s.length();
    if (n >= 2 && s[n - 2] == '0' && s[n - 1] == '1')
        cout << "Accepted" << endl;
    else
        cout << "Rejected" << endl;

    return 0;
}