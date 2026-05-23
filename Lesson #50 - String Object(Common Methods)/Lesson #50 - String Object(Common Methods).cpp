// Lesson #50 - String Object(Common Methods).cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{

	string str = "Hello World!";

	str.append("How are you");
	str.insert(11, " Yahya");
	str.substr(3, 7); // first parameter is the starting index and second parameter is the length of the substring
	str.push_back('!'); // puts the character at the end of the string
	str.pop_back(); // removes the last character of the string
	str.at(0); // returns the character at the specified index
	
	str.find("Word");
	str.find("word");
	if (str.find("word") == str.npos) {
		cout << "Not found" << endl;
	}
	str.clear(); // removes all the characters from the string and makes it empty


	//CCTYPE Functions

	char ch= toupper('A');

	cout << isupper('a') << "\n";
	cout << isupper('A') << "\n"; // returns a non-zero (any number without 0 is true) value if the character is an uppercase letter, otherwise it returns 0
	cout << islower('a') << "\n"; // returns a non-zero (any number without 0 is true) value if the character is a lowercase letter, otherwise it returns 0
	cout << isdigit('1') << "\n"; // returns a non-zero (any number without 0 is true)  value if the character is a digit 0 - 9, otherwise it returns 0
	cout << ispunct(';') << "\n"; // punctuation characters  ;:!@#$%^&*()_+-=~`<>,.?/\"'|\\

}

