// / . Create a DFA that accepts only those strings over {a, b} where no two consecutive b’s appear. (TC: abba, ababab, abbba, baaab)
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter a string of a/b: ";
    cin >> s;

    int state = 0; 


    for (char c : s) {
        if (c != 'a' && c != 'b') {
            cout << "Rejected (invalid character)" << endl;
            return 0;
        }

        if (state == 0) {
            if (c == 'a') state = 0;
            else state = 1;   // c == 'b'
        }
        else if (state == 1) {
            if (c == 'a') state = 0;
            else state = 2;   // c == 'b' -> DEAD (bb)
        }
        else { 
            // DEAD state
            state = 2;
        }
    }

    if (state != 2)
        cout << "Accepted (no consecutive b’s)" << endl;
    else
        cout << "Rejected (found bb)" << endl;

    return 0;
}

