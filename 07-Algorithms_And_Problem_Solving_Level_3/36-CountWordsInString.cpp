#include <string>
#include <iostream>
using namespace std;


string ReadString()
{
	string S1;
	cout << "\nPlease Enter Your String?\n";
	getline(cin, S1);
	return S1;
}


int CountWords(string S1)
{
	string delim = " ";
	short pos = 0;
	string sword;
	short  counter = 0;

		
	while ((pos = S1.find(delim)) != std::string::npos)
	{
		sword = S1.substr(0, pos);

		if (sword != "")
		{
			counter++;
		}

		S1.erase(0, pos + delim.length());
	}
	
	if (S1 != "")
		counter++;

	return counter;
}


int main()
{
	string S1 = ReadString();

	cout << "\nThe number of words in your string is: ";
	cout << CountWords(S1);

	system("pause>0");
}
