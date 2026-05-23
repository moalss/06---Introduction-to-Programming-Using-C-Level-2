// Lesson #58 - Update  Record In File.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

void LoadDataFromFileToVector(string file, vector <string> &vFile) {

    fstream myFile;
    myFile.open(file, ios::in); // read

    if (myFile.is_open()) {

        string line;
        while (getline(myFile,line)) {
            
            if (line !="") {
                vFile.push_back(line);
            }
        }
        myFile.close();
                

    }


}

void SaveDataFromVectorToFile(string file, vector <string> &vFile) {
    
    fstream myFile;
    myFile.open(file, ios::out); // create and write

    if (myFile.is_open()) {

        for (string& line : vFile)
        {
            if (line !="") {

            myFile << line << endl;
            }
            
        }

        myFile.close();


    }

}

void UpdateDataInFile(string file, vector <string>& vFile, string oldRecord, string newRecord) {
   
    LoadDataFromFileToVector(file, vFile);

    for (string & line : vFile)
    {
        if (line == oldRecord) {
            line = newRecord;
        }
    }
    

    SaveDataFromVectorToFile(file, vFile);
    
}

void  PrintFileContent(string file) {

    fstream myFile;
    myFile.open(file, ios::in);

    if (myFile.is_open()) {

        string line;
        while (getline(myFile, line)) {

            cout << line << endl;
           
        }
        myFile.close();


    }

}


void DeleteDataFromFile( string file, vector <string> & vFile, string record) {

    LoadDataFromFileToVector(file, vFile);

    for (string& line : vFile)
    {
        if (line == record) {
            line = "";
        }
    }

   SaveDataFromVectorToFile(file, vFile);

}

int main()
{
    vector <string> vFile;
    UpdateDataInFile("text.txt", vFile, "Ali", "Nidal");
    DeleteDataFromFile("text.txt", vFile, "thomas");
    PrintFileContent("text.txt");


    
}

