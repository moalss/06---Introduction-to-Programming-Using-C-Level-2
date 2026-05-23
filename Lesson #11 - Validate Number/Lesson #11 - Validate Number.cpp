// Lesson #11 - Validate Number.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
using namespace std;

int ReadNumber() {
        int num;
    cout << "Please Enter a Number: ";
    cin >> num;

    while ( cin.fail()) {

        cin.clear();
        cin.ignore(1000, '\n');
		cout << "Invalid Number, Please Try Again: ";
        cin >> num;

    }

	return num;
}




int main()
{
	ReadNumber();

}

