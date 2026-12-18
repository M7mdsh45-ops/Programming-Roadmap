#include <string>
#include <iostream>
#include <cctype>
using namespace std;

string ReadString()
{
	string S1;
	cout << "\nPlease Enter Your String?\n";
	getline(cin, S1);
	return S1;
}

char ReadChar()
{
	char Ch1;
	cout << "\nPlease Enter a Character?\n";
	cin >> Ch1;
	return Ch1;
}

short CountLetter(string S1, char Letter)
{
	short Counter = 0;

	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] == Letter)
			Counter++;
	}

	return Counter;
}

short CountLetterCaseInsensitive(string S1, char Letter)
{
	short Counter = 0;
	char OtherCase = isupper(Letter) ? tolower(Letter) : toupper(Letter);

	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] == Letter || S1[i] == OtherCase)
			Counter++;
	}

	return Counter;
}

int main()
{
	string S1 = ReadString();
	char Ch1 = ReadChar();

	cout << "\nLetter \'" << Ch1 << "\' Count = " << CountLetter(S1, Ch1) << "\n";

	cout << "Letter \'" << Ch1 << "\' Or \'" << (isupper(Ch1) ? (char)tolower(Ch1) : (char)toupper(Ch1))
		<< "\' Count = " << CountLetterCaseInsensitive(S1, Ch1) << "\n\n";

	system("pause>0");
	return 0;
}
