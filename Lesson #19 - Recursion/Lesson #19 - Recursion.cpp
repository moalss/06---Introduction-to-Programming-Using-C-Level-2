// Lesson #19 - Recursion.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
using namespace std;

void PrintNumberFromNToM(int n, int m)
{
    if (n <= m) {
		cout << n << " ";
        PrintNumberFromNToM(n + 1, m);

    }

}

void PrintNumberFromMToN(int n, int m)
{
	if (m >= n) { // 10 >= 1
		cout << m << " "; 
		PrintNumberFromMToN(n, m-1);  
    }
}
 // 2 ^ 10 
int PowerOfNumber(int n, int m)
{ 

	if (m == 0)
	{
		return 1;
		
	}
		return n*  PowerOfNumber(n, m - 1);
	
}
int main()
{
	//PrintNumberFromNToM(1, 10);
	//PrintNumberFromMToN(1, 10);
	 cout << PowerOfNumber(2, 10); 
	return 0;	
}


/*
كيف أحدد الـ Base Case؟
2^0

لأننا نعرفها مباشرة:

2^0 = 1
إذن
if (m == 0)
	return 1;

مثال 2 — Factorial
5!
=
5 * 4 * 3 * 2 * 1
if (n==0)
return 1;

*/