#include "Student.h"    //Calling header file i created

//Default Constructor
Student::Student() {
	cout << "\n\t***DEFAULT CONSTRUCTOR***" << endl;
	name = "No Name";
	age = 0;
	roll_no = 0;
	gpa = 0.0;
}
//Parameterized Constructor
Student::Student(string n, int a, int r, float g) {
	cout<< "\n\t***PARAMETERIZED CONSTRUCTOR***" << endl;
	name = n;
	age = a;
	roll_no = r;
	gpa = g;
}
//Setter & Getter method (Encapsulation)
void Student::setName(string n) {
	name = n;
}
string Student:: getName() {
	return name;
}

void Student:: setAge(int a) {
	age = a;
}
int Student::Getage() {
	return age;
}

void Student::setRoll(int r) {
	roll_no = r;
}
int Student::getRoll() {
	return roll_no;
}

void Student::setGpa(float g) {
	gpa = g;
}
float Student::getGpa() {
	return gpa;
}

//Display student details (Abstraction)
void Student::Display() {
	cout << "Student's name is: " << name << endl;
	cout << "Student's age is: " << age << endl;
	cout << "Student's roll number is: " << roll_no << endl;
	cout << "Student's GPA is: " << gpa << endl;

}
//Grade Calculation 
void Student::calculateGrade() {
	if (gpa <= 4.0 && gpa >= 3.7) {
		cout << "Your Grade is A" << endl;
	}
	else if (gpa < 3.7 && gpa >= 3.3) {
		cout << "Your Grade is B+" << endl;
	}
	else if (gpa < 3.3 && gpa >= 3.0) {
		cout << "Your Grade is B" << endl;
	}
	else if (gpa < 3.0 && gpa >= 2.7) { 
		cout << "Your Grade is C+" << endl;
}
	else if (gpa < 2.7 && gpa >= 2.3) {
		cout << "Your Grade is C" << endl;
	}
	else if (gpa < 2.3 && gpa >= 2.0) {
		cout << "Your Grade is D" << endl;
	}
	else {
		cout << "Your Grade is F. You're Fail :( " << endl;
	}
 }
//Calling Destructor
Student::~Student() {
	
	cout << "Destructor called for student: " << name << endl;
}
