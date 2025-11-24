// Ch 6 Ex. Rectangle Properties.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

double calcPerimeter(double length, double width);
double calcArea(double length, double width);

int main()
{
	double length, width, choice, perimeter, area;

	cout << "Whats the length: ";
	cin >> length;
	cout << "Whats the width: ";
	cin >> width;

	perimeter = calcPerimeter(length, width);
	cout << "The perimeter is " << perimeter << "\n";
	area = calcArea(length, width);
	cout << "The area is equal to " << area << "\n";

	/*do
	{
		cout << "Please enter the length of the rectangle: ";
		cin >> length;
		if (length < 0)
		{
			cout << "Please enter a positive number for the length of the rectangle.\n";
		}
		else
		{
			cout << "Please enter the width of the rectangle: ";
			cin >> width;
			if (width < 0)
			{
				cout << "Please enter a positive number for the width of the rectangle.\n";
			}
			else
			{
				double perimeter = 2 * (length + width), area = length * width;
				cout << "The area of the rectangle is equal to " << area << "\n";
				cout << "The perimeter of the rectangle equal to " << perimeter << "\n";
			}
		}
		cout << "Type 1 to repeat this program, type 2 to stop the program.\n";
		cin >> choice;
	} while (1 == choice);*/

	return 0;
}

double calcPerimeter(double length, double width)
{
	return 2 * (length + width);
}

double calcArea(double length, double width)
{
	return length * width;
}
