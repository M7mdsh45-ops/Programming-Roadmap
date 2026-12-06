
#include <iostream>
#include <iomanip>
using namespace std;


int randomNum(int from, int to)
{
    int randNum = rand() % (to - from + 1) + from;
    return randNum;
}

void fillMatrixWithRandomNums(int arr[3][3], short rows, short cols)
{

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = randomNum(1, 10);
        }
    }
}


void printMatrix(int arr[3][3], short rows, short cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf(" %02d ", arr[i][j]);
        }

        cout << "\n";
    }

}


void PrintMiddleRowOfMatrix(int arr[3][3], int Rows, int Cols)
{
    short middleRow = Rows / 2;

    for (short i = 0; i < Cols ; i++)
    {
        printf(" %02d ", arr[middleRow][i]);

    }

    cout << "\n";
}

void PrintMiddleColOfMatrix(int arr[3][3], int Rows, int Cols)
{
    short middleCol = Cols / 2;

    for (short i = 0; i < Rows; i++)
    {
        printf(" %02d ", arr[i][middleCol]);

    }

    cout << "\n";
}
int main()
{
    srand((unsigned)time(NULL));


    int arr[3][3] = {};

    fillMatrixWithRandomNums(arr, 3, 3);

    cout << "\n Matrix :\n";
    printMatrix(arr, 3, 3);

    cout << "\nMiddle Row of Matrix1 is :\n";
    PrintMiddleRowOfMatrix(arr, 3, 3);

    cout << "\nMiddle Col of Matrix1 is :\n";
    PrintMiddleColOfMatrix(arr, 3, 3);

    
}
