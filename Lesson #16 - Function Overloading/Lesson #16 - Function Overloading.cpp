// Lesson #16 - Function Overloading.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
 
void add(int a, int b) // Overloaded function for integer parameters
{
    std::cout << "The sum of two integers is: " << (a + b) << std::endl;
}

void add(double a, double b) // Overloaded function for double parameters 
{
    std::cout << "The sum of two doubles is: " << (a + b) << std::endl;
}

int main()
{
	add(5, 10); // Calls the integer version of add
	add(5.5, 10.3); // Calls the double version of add
}
// aufrufhierarchie right click  on fuchtion then click on call Aufrufhierarchie anzeigen
