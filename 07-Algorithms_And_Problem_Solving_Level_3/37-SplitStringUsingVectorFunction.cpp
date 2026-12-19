#include <iostream>
#include <string>
#include <vector>

using namespace std;

string ReadString()
{
    string S1;
    cout << "\nPlease Enter Your String?\n";
    getline(cin, S1);
    return S1;
}

vector<string> SplitWords(string S1, string delim = " ")
{
    vector<string> vwords;
    size_t pos = 0;
    string sword;

    while ((pos = S1.find(delim)) != string::npos)
    {
        sword = S1.substr(0, pos);

        if (!sword.empty())
            vwords.push_back(sword);

        S1.erase(0, pos + delim.length());
    }

    if (!S1.empty())
        vwords.push_back(S1);

    return vwords;
}

int main()
{
    string S1 = ReadString();
    vector<string> vwords = SplitWords(S1);

    cout << "\nTokens = " << vwords.size() << "\n\n";
    for (const string& word : vwords)
        cout << word << endl;

    system("pause>0");
    return 0;
}
