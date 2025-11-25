// Ch 6 Ex. Rectangle Properties.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void getLength_Width(double &length, double &width);
void calcPerimeter(double length, double width, double &perimeter);
void calcArea(double length, double width, double &area);
void displayProperties(double perimeter, double area);

int main()
{
	double length, width, choice, perimeter, area;

	do
	{
	getLength_Width(length, width);

	calcPerimeter(length, width, perimeter);

	calcArea(length, width, area);

	displayProperties(perimeter, area);

		cout << "Type 1 to repeat this program, type 2 to stop the program.\n";
		cin >> choice;
	} while (1 == choice);

	return 0;
}

void getLength_Width(double& length, double& width)
{
	do
	{
		cout << "Please enter the length of the rectangle: ";
		cin >> length;
		if (length <= 0)
		{
			cout << "Please enter a positive number for the length of the rectangle.\n";
		}
	} while (length <= 0);
	
	do
	{
		cout << "Please enter the width of the rectangle: ";
		cin >> width;
		if (width <= 0)
		{
			cout << "Please enter a positive number for the width of the rectangle.\n";
		}
	} while (width <= 0);
}

void calcPerimeter(double length, double width, double &perimeter)
{
	perimeter = 2 * (length + width);
}

void calcArea(double length, double width, double &area)
{
	area = length * width;
}

void displayProperties(double perimeter, double area)
{
	cout << "The area of the rectangle is equal to " << area << "\n";
	cout << "The perimeter of the rectangle equal to " << perimeter << "\n";
}
