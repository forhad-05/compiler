// Construct a DFA that accepts binary strings containing an even number of 1s. (TC: 1110, 10101,  1100111. 
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter a binary string: ";
    cin >> s;

    int count = 0;
    bool invalid = false;

    // Check characters and count 1s
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '1') {
            count++;
        } else if (s[i] != '0') {
            invalid = true; // Invalid character found
            break;
        }
    }

    if (invalid) {
        cout << "Rejected (invalid character)" << endl;
    } else if (count % 2 == 0) {
        cout << "Accepted (even number of 1s)" << endl;
    } else {
        cout << "Rejected (odd number of 1s)" << endl;
    }

    return 0;
}