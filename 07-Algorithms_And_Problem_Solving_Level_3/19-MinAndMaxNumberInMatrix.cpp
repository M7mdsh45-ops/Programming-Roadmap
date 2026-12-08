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


int  FindMin(int Matrix1[3][3] , short Rows, short Cols)
{
	int Min = Matrix1[0][0];

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if ( Min > Matrix1[i][j])
			{
				Min = Matrix1[i][j];
			}
		}
	}

	return Min; 
}


int  FindMax(int Matrix1[3][3] , short Rows, short Cols)
{
	int Max = Matrix1[0][0];

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if ( Max < Matrix1[i][j])
			{
				Max = Matrix1[i][j];
			}
		}
	}

	return Max; 
}


int main()
{
	int Matrix1[3][3] = { { 77,5,12 },{ 22,20,5 },{ 8,0,9 } };
	

	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);


	cout << "\n\nMin Number of The Matrix Is : " <<  FindMin(Matrix1, 3, 3) << "\n";
	cout << "\n\nMax Number of The Matrix Is : " <<  FindMax(Matrix1, 3, 3) << "\n";
	
}
