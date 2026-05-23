// Format (printf).cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>



int main()
{
	// integer 
    int a = 5;
	printf("The Number is %d \n", a);	// The Number is 5
	printf("The Number is %0*d ", 2, a); // The Number is 05
	printf("The Number is %0*d ", 3, a); // The Number is 005

	// float
	float b = 3.14159;
	float c = 2.71828;
	printf(" The float division is %.3f / %.3f = %.3f\n ", b, c, b / c); // The float division is 3.142 / 2.718 = 1.156

	// double
	double d = 3.14159265358979323846;
	printf("the double value is %.3f \n", d); // the double value is 3.142

	// char
	char e = 'A';
	printf( "Setting the width c: %*c \n", 1,e);
	printf("Setting the width c: %*c\n", 2, e);

	// string
	char f[] = "Hello";
	printf("%s Yahya", f);


	return 0;
    
}

