// Lesson #33 - Call ByRef ByVal.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

void Function1(int x)
{
	x++;
}
int main()
{
	int a = 10;
	Function1(a);
	std::cout << "\n a after calling function1 = " << a << std::endl;
	std::cout << "a :" << a << std::endl;
	std::cout << "Memory Adress:" << &a << std::endl;

	return 0;
}