// Lesson #41 - Pointers and Structure.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>


struct stEmplyee
{
    string Name;
    float Salary;
};




int main()
{
    stEmplyee emplyee1;
	emplyee1.Name = "Yahya";
	emplyee1.Salary = 5000;

    stEmplyee * ptr = &emplyee1;


    
	std::cout << "Name: \n" << ptr->Name << std::endl; // we can use the arrow operator to access the members of the structure through the pointer
	std::cout << "Salary: \n" << (*ptr).Salary; // we can also use the dereference operator to access the members of the structure through the pointer
}

