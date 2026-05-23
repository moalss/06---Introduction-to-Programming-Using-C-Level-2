// Lesson #39 - Call by ReferenceUsingpointers.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
using namespace std;

void SwapWithReferance( int & a, int & b) {
    int temp;
    temp = a;
    a = b;
    b = temp;

}

void SwapWithRePointer(int* a, int* b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

}

int main()
{
    int a = 10;
    int b = 20;

	cout << "Before swapping: a = " << a << ", b = " << b << endl; // Before swapping, a will be 10 and b will be 20
	
	SwapWithReferance(a, b); // Call by reference using references
	SwapWithRePointer(&a, &b); // Call by reference using pointers, we need to pass the address of a and b to the function
	cout << "After swapping with reference: a = " << a << ", b = " << b << endl; // After the first swap, a will be 20 and b will be 10
	cout << "After swapping with pointer: a = " << a << ", b = " << b << endl; // After the second swap, a will be 10 and b will be 20 again
    

}

