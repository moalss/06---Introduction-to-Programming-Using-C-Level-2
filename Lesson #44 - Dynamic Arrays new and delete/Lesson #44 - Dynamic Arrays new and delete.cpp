// Lesson #44 - Dynamic Arrays new and delete.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
using namespace std;



int main()
{
int num;
cout << "Enter the Number of Student: \n";
cin >> num;

float* ptr;
ptr = new float[num]; // Dynamic Array Creation   array of float with size num

cout << "Enter the Digraes of Student: \n";

for (int i = 0; i < num; i++)
{
    cout << "Student " << i+1 <<" ";
	cin >> *(ptr + i); // arr[1] is same as *(arr + 1) value at address of arr + 1
    
}

for (int i = 0; i < num; i++)
{
    cout << "Student " << i+1 << " " <<*(ptr +i)<< endl;
  
}

delete[] ptr; // Deleting the Dynamic Array to free up memory

}
