#include <iostream>
#include <string>
using namespace std;


void FillMatrixWithOrderedNumbers(int arr[3][3], short Rows, short Cols)
{
	short Counter = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Counter++;
			arr[i][j] = Counter;
		}
	}
}


void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << arr[i][j] << "  ";
		}
		cout << "\n";
	}
}


void TransposeMatrix( int arr1[3][3] , int arr2[3][3] , short Rows , short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			arr2[j][i] = arr1[i][j]; 

		}
		
	}
}

int main()
{
	int arr1[3][3];
	int arr2[3][3];

	FillMatrixWithOrderedNumbers(arr1, 3, 3);

	cout << "\nThe following is a 3x3 ordered matrix:\n";
	PrintMatrix(arr1, 3, 3);

	TransposeMatrix(arr1, arr2, 3, 3);

	cout << "\nThe following is the transpose matrix:\n";

	PrintMatrix(arr2, 3, 3);


}
