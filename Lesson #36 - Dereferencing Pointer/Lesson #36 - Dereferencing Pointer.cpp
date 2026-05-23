// Lesson #36 - Dereferencing Pointer.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
using namespace std;



int main()
{

    int a = 10;
	int b = 20;
	int& r = a; // r is a reference to a, so r and a are essentially the same variable. Any changes to r will affect a and vice versa.
	int* p = &a; // p is a pointer to an integer, and it is initialized with the address of a
	
	p = &b; // Now p is pointing to b, not a anymore. So *p will give us the value of b, which is 20

    cout << a << endl;
    cout << p << endl;
    cout << *p << endl;

    *p = 30;
	 // *p = &a; // This line is incorrect. You cannot assign an address to a dereferenced pointer. It should be either *p = 30; or p = &a;
	cout << a << endl; //   a is now 30
	cout << *p << endl;  // pointer p is still pointing to a, but the value of a is now 30
	/*
	int* p = &a;  تعريف وإنشاء pointer 
		p = &a; تغيير pointer موجود */


}
