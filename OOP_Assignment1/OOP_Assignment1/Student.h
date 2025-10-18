#pragma once
#include<iostream>
#include<string>
using namespace std;

//***Class Creation***
class Student {
private:
	//Private members
	string name;
	int age;
	int roll_no;
	float gpa;
public:
	//Default Constructor
	Student();

	//Parameterized Constructor
	Student(string n, int a, int r, float g);

	//Setters & Getters
	void setName(string n);
	string getName();

	void setAge(int a);
	int Getage();

	void setRoll(int r);
	int getRoll();

	void setGpa(float g);
	float getGpa();

	void Display();
	void calculateGrade();

	//Destructor
	~Student();
};