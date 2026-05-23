// Lesson #54 - Read Mode Print File Content.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void ReadFromFile(string file) {

    fstream myFile;
    myFile.open(file, ios::in);

    if (myFile.is_open()) {

        string line;

        while (getline(myFile,line)) {

            cout << line << " " << endl;

        }

        myFile.close();

    }



}


int main()
{
    ReadFromFile("text.txt");
}

