// Lesson#28 - Vectors.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <vector>
using namespace std;


int main()

{
    std::vector <T> vName = {}; // declaring a vector of type T with the name vName, where T can be any data type (e.g., int, float, string, etc.). The vector is a dynamic array that can grow or shrink in size as needed.

vector <int> vNumber = { 1,2,3,4,5 };

for (int number : vNumber) // for each loop, iterating through each element of the vector and assigning it to the variable "number" and copying it to the variable "number" and then executing the loop body for each element in the vector.
    {
		cout << number << endl;
    }
   

for (int &number : vNumber) // for each loop, iterating through each element of the vector and assigning it to the variable "number" and referencing it to the variable "number" and then executing the loop body for each element in the vector.
{
    cout << number << endl;
}

    
}