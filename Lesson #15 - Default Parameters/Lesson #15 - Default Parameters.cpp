// Lesson #15 - Default Parameters.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

void add(int a, int b, int c = 0, int d = 0) {
	std::cout << "The sum is: " << (a + b + c + d) << std::endl;
}

int main()
{
	add(5, 10); // Uses default values for c and d
	add(5, 10, 15); // Uses default value for d
	add(5, 10, 15, 20); // No default values used
}
