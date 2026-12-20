
#include <iostream>
#include <string>
#include <vector>
using namespace std;

string JoinString(vector <string> vstring , string Delim)
{
	string S1;

	for (int i = 0 ; i < vstring.size() ; i++)
	{
	    S1 += vstring[i]  ;

		if (i < vstring.size() - 1)
			S1 += Delim;
		
	}

	return S1;
}


string JoinString(string arrString[], short Length, string Delim)
{
	string S1 = "";

	for (short i = 0; i < Length; i++)
	{
		S1 = S1 + arrString[i];

		if (i < Length - 1)
			S1 += Delim;
	}
	
	return S1;
}



int main()
{
	vector <string> vstring = { "Mohamed" , "Ali" , "Aya" };
	string arrString[] = { "Mohammed","Faid","Ali","Maher" };

	cout << "Vector after join: \n";
	cout << JoinString(vstring, ",") << "\n";


	cout << "\n\nArray after join: \n";
	cout << JoinString(arrString, 4, " , ");
}
