
#include <iostream>
#include <iomanip>
using namespace std;


int randomNum(int from, int to)
{
    int randNum = rand() % (to - from + 1) + from;
    return randNum;
}

void fillMatrixWithRandomNums(int arr[3][3] , short rows , short cols)
{

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = randomNum(1, 100);
        }
    }
}


void printMatrix(int arr[3][3] , short rows , short cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << setw(3) << arr[i][j] << "   ";
        }

        cout << "\n";
    }

}



void printRowSum(int arr[3][3], short rows, short cols)
{
    int sum = 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            sum = sum + arr[i][j];
        }

        cout << " Row " << i + 1 << " Sum = " << sum << endl ;

        sum = 0;
    }

}

int main()
{
    srand((unsigned)time(NULL));


    int arr[3][3] = {} ;
   
    fillMatrixWithRandomNums(arr , 3 , 3);

    cout << "\n The following is a 3x3 random matrix:\n\n";
    printMatrix(arr , 3 , 3);


    cout << "\n\n The Folowing Are The Sum Of Each Row In The Matrix :\n\n";
    printRowSum(arr, 3, 3);
}

