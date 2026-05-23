// Lesson #40 - Pointers and Arrays.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
using namespace std;





int main()
{
	int arr[4] = { 10, 20 ,30,40 };
	int* p = arr; // *p = &arr[0]; // This is equivalent to int* p = arr; because the name of the array (arr) is a pointer to its first element (arr[0])

	cout << "Address of the first element " << p << endl; // This will print the address of the first element of the array, which is arr[0]
	cout << " address of the second element " << p + 1 << endl; // This will print the address of the second element of the array, which is arr[1]. Since p is a pointer to an integer, adding 1 to p will move the pointer to the next integer in the array.
   
	cout << "Value of first element " << *p << endl;
	cout << "Value of second " << *p + 1 << endl; // This will print the value of the first element of the array, which is 10. The expression *p gives us the value at the address that p is pointing to, which is arr[0]. So *p will give us 10. The expression *p + 1 will give us 11, which is not what we want. We should use *(p + 1) to get the value of the second element of the array, which is 20.
	cout << "Value of second element " << *(p + 1) << endl; // This will print the value of the second element of the array, which is 20. The expression *(p + 1) gives us the value at the address that is one integer away from p, which is arr[1].

}

