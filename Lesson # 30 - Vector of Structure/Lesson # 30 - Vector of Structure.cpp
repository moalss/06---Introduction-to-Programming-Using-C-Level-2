// Lesson # 30 - Vector of Structure.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <vector>
using namespace std;

struct stEmployee {
	string FirstName;
	string LastName;
	int Salary;

};

struct stStudent {
	string FirstName;
	string LastName;
	int MartikNumber;
};
vector <stStudent> vStudents;
vector <stEmployee> vEmployees;

vector <stStudent> AddStudent(vector <stStudent> & vStudent) {

	char addMore = 'y';
	stStudent stTempStudent;
	while ( addMore=='y' || addMore=='Y') {

		cout << "Add Student FirstName \n";
		cin >>stTempStudent.FirstName;
		cout << "Add Student LastName \n";
		cin >> stTempStudent.LastName; 
		cout << "Add Student MartikNumber \n";
		cin >> stTempStudent.MartikNumber;

		cout << "Do you need to add more Student y or n\n";
		cin >> addMore;

	vStudent.push_back(stTempStudent);
	}
	return vStudent;
}

void PrintStudent(vector <stStudent>& vStudent) {

	for (stStudent & student : vStudent) {
		cout << "FirstName: " << student.FirstName << endl;
		cout << "LastName : " << student.LastName << endl;
		cout << "Salary : " << student.MartikNumber << endl;
		cout << endl;
	}
}

int main()
{
	stEmployee stTempEmployee;

	stTempEmployee.FirstName = "Mohamed";
	stTempEmployee.LastName = "Issa";
	stTempEmployee.Salary = 4000;

	vEmployees.push_back(stTempEmployee);

	stTempEmployee.FirstName = "Khaled";
	stTempEmployee.LastName = "Issa";
	stTempEmployee.Salary = 4000;

	vEmployees.push_back(stTempEmployee);


	stTempEmployee.FirstName = "Yaser";
	stTempEmployee.LastName = "Issa";
	stTempEmployee.Salary = 4000;

	vEmployees.push_back(stTempEmployee);

	for (stEmployee& Employee : vEmployees) {
		cout << "FirstName: " << Employee.FirstName << endl;
		cout << "LastName : " << Employee.LastName << endl;
		cout << "Salary : " << Employee.Salary << endl;
		cout << endl;
	}

	AddStudent(vStudents);
	PrintStudent(vStudents);
	


}

