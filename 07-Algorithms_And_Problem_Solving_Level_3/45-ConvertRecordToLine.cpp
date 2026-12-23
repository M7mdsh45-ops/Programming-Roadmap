
#include <iostream>
#include <string>
#include <vector>
using namespace std;


struct stBankCleintData
{
	string AccNum ;
	string PIN ;
	string Name ;
	string Phone ;
	double AccBalance;
};


stBankCleintData ReadCleintData()
{
	stBankCleintData BankCleintData; 

	cout << "Please , Enter Cleint Data : \n\n";

	cout << "Enter Account Number : ";
	getline(cin, BankCleintData.AccNum);

	cout << "Enter PINCODE : ";
	getline(cin, BankCleintData.PIN);

	cout << "Enter Name : ";
	getline(cin, BankCleintData.Name);

	cout << "Enter Phone Number : ";
	getline(cin, BankCleintData.Phone);

	cout << "Enter Account Balance : ";
	cin >> BankCleintData.AccBalance;

	return BankCleintData;
}


string ConvertRecordToLine(stBankCleintData Client, string Seperator )
{
	string stClientRecord = "";

	stClientRecord += Client.AccNum + Seperator;
	stClientRecord += Client.PIN + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccBalance);

	return stClientRecord;
}


int main()
{
	
	stBankCleintData BankCleintData;

	BankCleintData = ReadCleintData();

	cout << "\n\nCleint Record For Saving Is : \n\n";

	cout << ConvertRecordToLine(BankCleintData , "#//#") << "\n\n";

	return 0;
}
