// Lesson #09-Ternary Operator Short Hand IF.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
using namespace std;
void CheckNumberPositiveOrNegative( int num) {

	num ==0 ? cout << " The Number is Zero "  : num> 0 ?  cout << " The number is Positive" : cout << " The Number is negative";
}

int main()
{
	CheckNumberPositiveOrNegative(10); 
   
}

