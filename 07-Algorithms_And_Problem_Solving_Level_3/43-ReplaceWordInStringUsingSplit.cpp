#include <cctype>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> SplitString(string S1, string Delim)
{
	vector<string> vString;
	size_t pos = 0;
	string sWord;

	while ((pos = S1.find(Delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);

		if (sWord != "")
		{
			vString.push_back(sWord);
		}

		S1.erase(0, pos + Delim.length());
	}

	if (S1 != "")
	{
		vString.push_back(S1);
	}

	return vString;
}

string JoinString(const vector<string>& vString, const string& Delim)
{
	string S1;

	for (const string& s : vString)
	{
		S1 += s + Delim;
	}

	if (S1.empty())
		return "";

	return S1.substr(0, S1.length() - Delim.length());
}

string LowerAllString(string S1)
{
	for (size_t i = 0; i < S1.length(); i++)
	{
		S1[i] = static_cast<char>(tolower(static_cast<unsigned char>(S1[i])));
	}

	return S1;
}

string ReplaceWordInStringUsingSplit(string S1, const string& StringToReplace, const string& sReplaceTo, bool MatchCase = true)
{
	vector<string> vString = SplitString(S1, " ");

	for (string& s : vString)
	{
		if (MatchCase)
		{
			if (s == StringToReplace)
			{
				s = sReplaceTo;
			}
		}
		else
		{
			if (LowerAllString(s) == LowerAllString(StringToReplace))
			{
				s = sReplaceTo;
			}
		}
	}

	return JoinString(vString, " ");
}

int main()
{
	string S1 = "Welcome to Jordan , Jordan is a nice country";
	string StringToReplace = "jordan";
	string ReplaceTo = "USA";

	cout << "\nOriginal String:\n" << S1;

	cout << "\n\nReplace with match case: ";
	cout << "\n" << ReplaceWordInStringUsingSplit(S1, StringToReplace, ReplaceTo);

	cout << "\n\nReplace with dont match case: ";
	cout << "\n" << ReplaceWordInStringUsingSplit(S1, StringToReplace, ReplaceTo, false);

	system("pause>0");
	return 0;
}
