// Lesson #56 - Save Vector to File.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

void ReadFromVectorToFile(string file, vector <string> vFile) {

    fstream myFile;
    myFile.open(file, ios::out);

    if (myFile.is_open()) {

       

        for (string & line : vFile)
        {
            if (line !="") {
                myFile << line << endl;
            }
        }
        myFile.close();
    }
}



int main()
{
    vector <string> vFile{ "Yahya", "Nidla", "Thomas" };
    ReadFromVectorToFile("text.txt",vFile);

    for (string& i : vFile)
    {
        cout << i << endl;
    }
}

