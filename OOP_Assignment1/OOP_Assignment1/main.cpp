#include "Student.h"

int main() { 

	//Using default constructor
	Student s1;
	s1.setName("Haseeb");
	s1.setAge(20);
	s1.setRoll(5);
	s1.setGpa(3.4);
	s1.Display();
	s1.calculateGrade();

	//Again object creating using default constructor
	Student s2;
	s2.Display();
	s2.calculateGrade();

	//object creating using parameterized constructor
	Student s3("Amna", 23, 3, 3.8);
	s3.Display();
	s3.calculateGrade();

	cout << "\n\t***DESTRUCTOR CALLED***" << endl;

	return 0;
}