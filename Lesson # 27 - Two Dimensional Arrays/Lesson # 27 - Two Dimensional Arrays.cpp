// Lesson # 27 - Two Dimensional Arrays.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

void PrintMaltiplicationTable( int arr[10][10]){

	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 10; j++)
		{
			printf("%0*d ",2,(i + 1) * (j + 1) ); 
		}
		std::cout << std::endl;

	}
}

int main()
{
	int arr[10][10];
		PrintMaltiplicationTable(arr);

  
}

