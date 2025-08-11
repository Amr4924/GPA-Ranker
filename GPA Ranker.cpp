#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

struct students
{
	string name;
	double GPA;
	char Grade;
};

bool ranking(const students& a,const students& b)
{
	return a.GPA > b.GPA;
}

int main()
{
	int num;
	cout << "Enter the number of students" << endl;
	cout << ":";
	cin >> num;
	cin.ignore();
	vector<students> student(num);
	for (int i = 0; i < num; ++i)
	{
		cout << "\nStudent (" << i + 1 << ")" << endl;
		cout << "Enter Name : ";
		getline(cin, student[i].name);
		cout << "Enter GPA : ";
		cin >> student[i].GPA;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	for (int i = 0; i < num; ++i)
	{
		if (student[i].GPA > 4)
		{
			cout << "Maximum GPA 4" << endl;
		}
		else if (student[i].GPA >= 3.7)
		{
			student[i].Grade = 'A';
		}
		else if (student[i].GPA >= 3)
		{
			student[i].Grade = 'B';
		}
		else if (student[i].GPA >= 2)
		{
			student[i].Grade = 'C';
		}
		else if (student[i].GPA >= 1)
		{
			student[i].Grade = 'D';
		}
		else if (student[i].GPA < 1)
		{
			student[i].Grade = 'F';
		}
	}

	sort(student.begin(), student.end(), ranking);
	cout << "\nView student grades and rankings:-" << endl;

	for (int i = 0; i < num; ++i)
	{
		cout << "Name: " << student[i].name << " | " 
			 << "GPA: " <<  student[i].GPA  << " | " 
			 << "Grade: " << student[i].Grade << endl;
	}

	return 0;
}