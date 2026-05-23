// Lesson #52 - Write Mode Write Data To File.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <fstream>
using namespace std;


int main()
{
    fstream myFile;
	myFile.open("text.txt", ios::out); // Open the file in write mode (ios::out) creates the file if it doesn't exist and overwrites it if it does exist

    if (myFile.is_open()) {

		myFile << "Hello World!" << endl;   
		myFile << "This is a text file." << endl;
        myFile.close();
    }
	cout << "Data has been written to the file." << endl;

	myFile.open("text.txt", ios::out | ios::app);	//  creates the file if it doesn't exist and appends to the end of the file if it does exist

	if (myFile.is_open()) {

		myFile << "Hello World!" << endl;
		myFile << "This is a text file." << endl;
		myFile.close();
	}

}

