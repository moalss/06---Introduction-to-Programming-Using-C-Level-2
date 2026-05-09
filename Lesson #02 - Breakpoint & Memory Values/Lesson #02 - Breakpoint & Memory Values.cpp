#include<iostream>
#include "MyLib.h"	


using namespace std;




int MySum(int a, int b)
{
	int s = 0;
	s = a + b;
}

int main()
{

	cout << MyLib::MySum(10, 20);

	int arr1[5] = { 200,100,50,25,30 };
	int a, b, c;
	a = 10;
	b = 20;
	a++;
	++b;
	c = a + b;
	cout << a << endl;
	cout << b << endl;
	cout << c << endl;
	for (int i = 1; i <= 5; i++)
	{
		cout << i << endl;
		a = a + a * i; // schnellüberwachung shift F9

	}

	c = MySum(a, b);
	cout << c;
	return 0;

}