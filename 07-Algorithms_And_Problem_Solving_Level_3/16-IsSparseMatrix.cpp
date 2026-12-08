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



short CountNumberInMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
{
	short NumberCount = 0;

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
			{
				NumberCount++;
			}
		}
	}
	return NumberCount;
}



bool IsSparseMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
{
	int MatrixSize = Rows * Cols;
	return (CountNumberInMatrix(Matrix1, 0, 3, 3) >= ceil((float) MatrixSize / 2));
}


int main()
{
	int Matrix1[3][3] = { { 1,0,0 },{ 0,5,0 },{ 0,4,3 } };

	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);

	int Number = 0 ;

	if (IsSparseMatrix(Matrix1, Number, 3, 3))
		cout << "\n\nYes , It Is Sparse \n";
	
	else 
		cout << "\n\nNo , It Is Not Sparse \n";
		


	system("pause>0");
}
