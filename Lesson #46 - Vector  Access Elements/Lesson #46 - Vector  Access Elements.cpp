// Lesson #46 - Vector  Access Elements.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <vector>
using namespace std;

vector <int> vNum{ 1, 2, 3, 4, 5};




int main()
{
cout << "Using vNum.at() function\n"<< "vNum.at(0) " << vNum.at(0) << endl;
cout << "Using vNum[] \n" << "vNum[1] " << vNum[1] << endl;

for (const int &i : vNum) {

	cout << i << " " ;
}
cout << endl;

for (int & i: vNum)
{
	i = 20;
	cout << i << " ";
}
cout << endl;

vNum[1] = 100;
vNum.at(2) = 200;	

for (const int& i : vNum) {

	cout << i << " ";
}

vector <int> ::iterator iter; //

for (iter = vNum.begin(); iter != vNum.end(); iter++) { // iter = vNum.begin() is the first element of the vector, iter != vNum.end() is the last element of the vector, iter++ is the next element of the vector

	cout << *iter << " "; // *iter is the value of the element that iter is pointing to, iter is the address of the element that iter is pointing to
}

    
}
