// Lesson # 31 - Remove elements.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <vector>
using namespace std;


int main()
{
    vector <int> vNum;
    vNum.push_back(10);
    vNum.push_back(20);
    vNum.push_back(30);
    vNum.push_back(40);

    vNum.front();
    vNum.back();

    while(!vNum.empty()){
            vNum.pop_back();
        
    }
    // or
    while (vNum.size()>0) {
        vNum.pop_back();

    }

    cout << "First Element: " << vNum.front() << endl;
    cout << "Last Element: " << vNum.back() << endl;
    //returns the number of elements present in the vector
    cout << "Size: " << vNum.size() << endl;
    //check the overall size of a vector
    cout << "Capacity : " << vNum.capacity() << endl;
    //returns 1 (true) if the vector is empty
    cout << "Empty : " << vNum.empty() << endl;

    vNum.clear();
}

