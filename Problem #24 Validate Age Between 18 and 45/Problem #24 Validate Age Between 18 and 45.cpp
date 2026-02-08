// Problem #24 Validate Age Between 18 and 45.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	int age;
	cout << "enter your age : \n ";
	cin >> age;
	if (age >= 18 && age <= 45)
	{
		cout << "valid age \n";

	}
	else
	{
		cout << "invalid age \n";
	}
}

