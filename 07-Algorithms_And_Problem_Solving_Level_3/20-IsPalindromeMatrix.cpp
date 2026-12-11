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



bool IsPalindromeMatrix(int Matrix1[3][3] , short Rows, short Cols)
{

	for (short i = 0; i < Rows; i++)
	{
	    int counter = Cols - 1;

		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Matrix1[i][counter])
			{
				counter-- ;
			}
			else
			{
				return false;
			}
		}
	}

	return true;
}


int main()
{
	int Matrix1[3][3] = { { 1,2,1 },{ 5,5,5 },{ 7,5,7 } };
	

	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);


	
	if (IsPalindromeMatrix(Matrix1, 3, 3))
	{
		cout << "\n Yes: Matrix is Palindrome\n";
	}
	else
		cout << "\n No: Matrix is NOT Palindrome\n";
	
}
