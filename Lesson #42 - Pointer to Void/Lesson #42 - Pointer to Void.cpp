// Lesson #42 - Pointer to Void.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

int main()
{
	int x = 10;
	int* p = &x;

	float c = 10.0;
	// p = &c; // this will cause a compilation error because we are trying to assign a float pointer to an int pointer

	int x = 10;
	void* ptr;

	ptr = &x;// this is allowed because a void pointer can point to any type of data

	float c = 10.0;
	ptr = &c;





    std::cout << "Hello World!\n";
}

