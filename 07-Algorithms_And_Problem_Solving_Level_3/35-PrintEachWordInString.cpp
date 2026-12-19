#include <string>
#include <iostream>
using namespace std;

// Reads a full line from the user (including spaces) using getline
string ReadString()
{
    string S1;
    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}

// Splits the string into words using a delimiter and prints each word on a new line
// Passed by value so erase() modifies a local copy without destroying the original string in main()
void PrintEachWordInString(string S1)
{
    // Delimiter used to split words; using string instead of char allows multi-character delimiters later (e.g., " - ")
    string delim = " ";
    cout << "\nYour string words are: \n\n";

    // Stores the index of the first found delimiter
    short pos = 0;

    // Temporary variable to hold each extracted word before printing
    string sWord;

    // Search for the delimiter and store its index in pos; loop continues as long as a delimiter is found (not npos)
    while ((pos = S1.find(delim)) != std::string::npos)
    {
        // Extract the word starting from index 0 up to the delimiter position (length = pos)
        sWord = S1.substr(0, pos);

        // Skip empty strings to avoid printing blank lines (caused by leading or consecutive spaces)
        if (sWord != "")
        {
            cout << sWord << endl;
        }

        // Remove the extracted word along with the delimiter (pos + delim.length()) so the next iteration starts at the next word
        S1.erase(0, pos + delim.length());
    }

    // After the loop ends, no delimiters remain, so print the last word if S1 is not empty
    if (S1 != "")
    {
        cout << S1 << endl;
    }
}

int main()
{
    // Read the input string and pass it directly to print each word
    PrintEachWordInString(ReadString());

    system("pause>0");
    return 0;
}
