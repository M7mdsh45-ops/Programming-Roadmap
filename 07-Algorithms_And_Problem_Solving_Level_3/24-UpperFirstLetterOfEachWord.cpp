#include <string>
#include <iostream>
using namespace std;

string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}

string UpperFirstLetterOfEachWord(string S1)
{
	bool isFirstLetter = true;

	for (size_t i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ' && isFirstLetter)
		{
			if (S1[i] >= 'a' && S1[i] <= 'z')
			{
				S1[i] = char(S1[i] - 32);
			}
		}

		isFirstLetter = (S1[i] == ' ');
	}

	return S1;
}

int main()
{
	string S1 = ReadString();

	cout << "\nString after conversion:\n";
	S1 = UpperFirstLetterOfEachWord(S1);

	cout << S1 << endl;

	system("pause>0");
	return 0;
}
