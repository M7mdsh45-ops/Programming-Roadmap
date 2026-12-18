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


string LowerAllString(string S1)
{

	for (size_t i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ')
		{
			if (S1[i] >= 'A' && S1[i] <= 'Z')
			{
				S1[i] = char(S1[i] + 32);
			}
		}
	}

	return S1;
}


string UpperAllString(string S1)
{

	for (size_t i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ')
		{
			if (S1[i] >= 'a' && S1[i] <= 'z')
			{
				S1[i] = char(S1[i] - 32);
			}
		}
	}

	return S1;
}

int main()
{
	string S1 = ReadString();

	cout << "\nString after Upper:\n";
	S1 = UpperAllString(S1);
	cout << S1 << endl;

	cout << "\nString after Lower:\n";
	S1 = LowerAllString(S1);
	cout << S1 << endl;

	
	
	return 0;
}
