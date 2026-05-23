// Lesson #55 - Load Data From File to Vector.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <fstream>
#include <string>
#include <vector>


using namespace std;

void LoadFromFileToVector(string fileName, vector <string> &vFile) {

    fstream myFile;
    myFile.open(fileName,ios::in);

    if (myFile.is_open()) {

        string line;
        while (getline(myFile,line)) {

            vFile.push_back(line);
        }
        myFile.close();

    }



}



int main()
{
    vector <string> vFile;
    LoadFromFileToVector("text.txt",vFile);
    
    for (string& i : vFile)
    {
        cout << i << " ";
    }
    
}

