// 3. Validate email format using a regular expression. 
#include <iostream>
#include <regex>
using namespace std;

int main() {
    regex emailRegex("^[A-Za-z0-9._-]+@[A-Za-z0-9.-]+\\.[A-Za-z]{2,}$");

    string email;
    cout << "Enter email: ";
    cin >> email;

    if (regex_match(email, emailRegex))
        cout << "Valid email" << endl;
    else
        cout << "Invalid email" << endl;

    return 0;
}
