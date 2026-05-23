// Lesson # 29 - Add elements vector.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <vector>
using namespace std;

void PrintVector(vector <int>& vNum) {

	for (int &num : vNum) {
		cout << num << endl;
	}

}

vector <int> ReadANumber(vector <int> &num) {


	int number;
	char readMore;
	do {

	cout << "write a Number: ";
	cin >> number;
	num.push_back(number);
	cout << "do you need write a Number agin: y or n "<< endl;
	cin >> readMore;
	} while (readMore =='y' || readMore =='Y');
	
	return num;
	
}

int main()
{
	vector <int> vNum;

	ReadANumber(vNum);
	PrintVector(vNum);


   
}

