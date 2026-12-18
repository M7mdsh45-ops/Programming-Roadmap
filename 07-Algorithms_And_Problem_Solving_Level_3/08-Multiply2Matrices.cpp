
#include <iostream>
#include <iomanip>
using namespace std;


int randomNum(int from, int to)
{
    int randNum = rand() % (to - from + 1) + from;
    return randNum;
}

void fillMatrixWithRandomNums(int arr1[3][3], short rows, short cols)
{

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr1[i][j] = randomNum(1, 10);
        }
    }
}


void printMatrix(int arr1[3][3], short rows, short cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf(" %02d ", arr1[i][j]);
        }

        cout << "\n";
    }

}


void MultiplyMatrix(int arr1[3][3], int arr2[3][3], int arr3[3][3], short Rows, short Cols)
{

    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            
            arr3[i][j] = arr1[i][j] * arr2[i][j];

        }
    }

}


int main()
{
    srand((unsigned)time(NULL));


    int arr1[3][3] = {};
    int arr2[3][3] = {};
    int arr3[3][3] = {};

    fillMatrixWithRandomNums(arr1, 3, 3);
    fillMatrixWithRandomNums(arr2, 3, 3);

    cout << "\n Matrix 1 :\n";
    printMatrix(arr1, 3, 3);

    cout << "\n Matrix 2 :\n";
    printMatrix(arr2, 3, 3);

    MultiplyMatrix(arr1, arr2, arr3, 3, 3);

    cout << "\n Results :\n";
    printMatrix(arr3, 3, 3);
}
