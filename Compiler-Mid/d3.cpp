#include <iostream>
#include <string>
using namespace std;

int main()
{
    string code, line;
    bool inBlockComment = false;

    cout << "Enter code (END to finish):\n";

    while (getline(cin, line))
    {
        if (line == "END")
            break;

        string result = "";
        int n = line.size();

        for (int i = 0; i < n; i++)
        {

            // Already inside /* ... */ block comment
            if (inBlockComment)
            {
                if (i + 1 < n && line[i] == '*' && line[i + 1] == '/')
                {
                    inBlockComment = false;
                    i++;
                }
                continue;
            }

            // Start of block comment
            if (i + 1 < n && line[i] == '/' && line[i + 1] == '*')
            {
                inBlockComment = true;
                i++;
                continue;
            }

            // Start of single-line comment
            if (i + 1 < n && line[i] == '/' && line[i + 1] == '/')
            {
                break; // ignore rest of line
            }

            // Normal character
            result += line[i];
        }

        if (!result.empty())
            cout << result << endl; // print cleaned line
    }

    return 0;
}
