// Lesson #43 - Memory Management NewAndDelete.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

int main()
{
	int * ptrI;
	float* ptrF;
	ptrI = new int;
	ptrF = new float;

	*ptrI = 10;
	*ptrF = 10.20;

	std::cout << *ptrI<< std::endl;
	std::cout << *ptrF << std::endl;

	delete ptrI;
	delete ptrF;

	void* p;
	p = new int;
	*(int*)p = 10; 
	delete (int*)p; 

	p = new float; 

	*(float*)p = 10.20;   // 
	delete  (float*)p; 

   
}

