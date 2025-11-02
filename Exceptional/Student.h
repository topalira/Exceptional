#pragma once
#include <iostream>
#include<string>
using namespace std;

class Student
{
	string name;
	string surname;
	int age;
	double Average;
	int year;//[1-5]
public:
	Student();
	Student(string n, string s, int a, double Av, int y);
	void Print();

	void SetYear(int y);
	void SetAge(int a);
	void SetAverage(double Av);

	int GetYear() { return year; }
	int GetAge() { return age; }
	double GetAverage() { return Average; }

	void Input();

};

void Student::Input()
{
	cout << "Name: ";
	cin >> name;
	cout << "Surname: ";
	cin >> surname;
	cout << "Age: "; 
	int a;
	cin >> a;
	if (a < 17 || a > 65)
	{
		throw "Age exception!";
	}
	age = a;
	cout << "Averege: ";
	double Av;
	cin >> Av;
	if (Av < 0)
	{
		throw "Averege exception!";
	}
	Average = Av;
	cout << "Year: ";
	int y;
	cin >> y;
	if (y < 1 || y > 5)
	{
		throw "Year exception!";
	}
	year = y;
}

Student::Student() {
	age = 0;
	Average = 0;
	year = 0;
}

Student::Student(string n, string s, int a, double Av, int y)
{
	name = n;
	surname = s;
	if (a < 17 || a > 65)
	{
		throw "Age exception!";
	}
	age = a;
	if (Av < 0)
	{
		throw "Average exception!";
	}
	Average = Av;
	if (y < 1 || y > 5)
	{
		throw "Year exception!";
	}
	year = y;
}

void Student::Print()
{
	cout << "Name: " << name << "\t"
		<< "Surname: " << surname << "\t"
		<< "Age: " << age << "\t"
		<< "Averege: " << Average << "\t"
		<< "Year: " << year << endl << endl;
}


void Student::SetYear(int y)
{
	if (y < 1 || y > 5)
	{
		throw "Year error\n";
	}
	year = y;
}

void Student::SetAge(int a)
{
	if (a < 17 || a > 65)
	{
		throw "Age exception!";
	}
	age = a;
}

void Student::SetAverage(double Av)
{
	if (Av < 0)
	{
		throw "Averege exception!";
	}
	Average = Av;
}