
#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;

const string ClientsFileName = "Clients.txt";

struct stBankCleintData
{
	string AccNum;
	string PIN;
	string Name;
	string Phone;
	double AccBalance;
};


stBankCleintData ReadCleintData()
{
	stBankCleintData BankCleintData;

	cout << "Please , Enter Cleint Data : \n\n";

	cout << "Enter Account Number : ";
	getline(cin >> ws, BankCleintData.AccNum);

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


string ConvertRecordToLine(stBankCleintData Client, string Seperator)
{
	string stClientRecord = "";

	stClientRecord += Client.AccNum + Seperator;
	stClientRecord += Client.PIN + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccBalance);

	return stClientRecord;
}


void AddDataLineToFile(string FileName, string stDataLine)
{
	fstream MyFile;

	MyFile.open(FileName, ios::out | ios::app);

	if (MyFile.is_open())
	{
		MyFile << stDataLine << endl;
		MyFile.close();
	}
}


void AddNewClient()
{
	stBankCleintData Client;

	Client = ReadCleintData();
	AddDataLineToFile(ClientsFileName,ConvertRecordToLine(Client , "#//#"));
}


void AddClients()
{
	char AddMore = 'Y';

	do
	{
		system("cls");
		cout << "Adding New Client:\n\n";
		AddNewClient();
		cout << "\nClient Added Successfully, do you want to add more clients ? Y / N ? ";
		cin >> AddMore;

	} while (toupper(AddMore) == 'Y');
}

int main()
{
	AddClients();

	system("pause>0");
	return 0;
}
