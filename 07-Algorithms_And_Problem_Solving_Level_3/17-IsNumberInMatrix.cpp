#include <iostream>
#include <iomanip>
using namespace std;



void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << setw(3) << arr[i][j] << " ";
			
		}
		cout << "\n";
	}
}



bool IsNumberInMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
{

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
			{
				return true;
			}
		}
	}
	
	return false;
}



int main()
{
	int Matrix1[3][3] = { { 1,0,0 },{ 0,5,0 },{ 0,4,3 } };

	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);

	int Number ;
	cout << "\n\nPlease Enter The Number You Want To Search For \n";
	cin >> Number; 

	if (IsNumberInMatrix(Matrix1, Number, 3, 3))
		cout << "\n\nYes , It Is There \n";
	
	else 
		cout << "\n\nNo , It Is Not There \n";
		


	system("pause>0");
}
