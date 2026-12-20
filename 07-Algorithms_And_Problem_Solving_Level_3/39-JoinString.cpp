
#include <iostream>
#include <string>
#include <vector>
using namespace std;

string JoinString(vector <string> vtokens , string Seperator )
{
	string S1;

	for (int i = 0 ; i < vtokens.size() ; i++)
	{
	    S1 += vtokens[i]  ;

		if (i < vtokens.size() - 1)
			S1 += Seperator;
		
	}

	return S1;
}

int main()
{
	vector <string> vtokens = { "Mohamed" , "Ali" , "Aya" };

	cout << "Vector after join: \n";

	cout << JoinString(vtokens, ",") << "\n";
}
