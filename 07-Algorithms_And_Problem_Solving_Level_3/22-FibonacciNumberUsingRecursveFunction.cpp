#include <iostream>
using namespace std;

void PrintFibonacciUsingRecurssion(short Number, int Prev1, int Prev2)
{
	int FebNumber = 0;

	if (Number > 0)
	{
		FebNumber = Prev2 + Prev1;
		Prev2 = Prev1;
		Prev1 = FebNumber;
		cout << FebNumber << " ";

		PrintFibonacciUsingRecurssion(Number - 1, Prev1, Prev2);
	}
}

int main()
{
	PrintFibonacciUsingRecurssion(10, 0, 1);

	system("pause>0");
}

//#include <iostream>
//using namespace std;
//
//int fib(int n)
//{
//	if (n <= 1)
//		return n;
//
//	return fib(n - 1) + fib(n - 2);
//}
//
//int main()
//{
//	for (int i = 1; i <= 10; i++)
//	{
//		cout << fib(i) << " ";
//	}
//
//	cout << "\n";
//	return 0;
//}
