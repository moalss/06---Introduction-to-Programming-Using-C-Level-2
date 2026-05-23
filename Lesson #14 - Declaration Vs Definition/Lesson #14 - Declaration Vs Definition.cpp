// Lesson #14 - Declaration Vs Definition.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

void add(int, int); // Function declaration (prototype)

int main()
{
	add(5, 10);

}

void add(int a, int b) // Function definition (implementation)
{
    std::cout << "The sum is: " << (a + b) << std::endl;
}