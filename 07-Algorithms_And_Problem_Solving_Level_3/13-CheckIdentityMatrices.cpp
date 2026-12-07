#include <iostream>
#include <string>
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



bool checkIdentityMatrices(int Matrix1[3][3], int Rows, int Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (i == j && Matrix1[i][j] != 1)
			{
				return false;
			}

			else if (i != j && Matrix1[i][j] != 0)
			{
				return false;
			}
		}
		
	}

	return true;
}



int main()
{

	int Matrix1[3][3] = { { 1 , 0 ,0 } ,{ 0 , 1 , 0 } ,{ 0 , 0 , 1 } };
	//int Matrix1[3][3] = { { 1 , 2 ,3 } ,{ 4 , 4 , 0 } ,{ 1 , 7 , 8 } };
	

	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);

	if (checkIdentityMatrices(Matrix1, 3, 3))
		cout << "\n\nYes , Matrix Is Identity . \n\n";
	
	
	else
		cout << "\n\nNo , Matrix Is Not Identity . \n\n";
	

	
}
