// Ch 6 Ex. Rectangle Properties.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

//Intialize starting functions
void getLength_Width(double &length, double &width);
void calcPerimeter(double length, double width, double &perimeter);
void calcArea(double length, double width, double &area);
void displayProperties(double perimeter, double area);

int main()
{
	//Initialize starting variables
	double length, width, choice, perimeter, area;

	//Create do while loop to allow user to repeat the program if desired
	do
	{
	//Call function to get length and width from user
	getLength_Width(length, width);

	//Call function to calculate the perimeter
	calcPerimeter(length, width, perimeter);

	//Call function to calculate the area
	calcArea(length, width, area);

	//Call function in order to display the calculations of the area and perimeter
	displayProperties(perimeter, area);

	//Prompt user to repeat the program or stop it
		cout << "Type 1 to repeat this program, type 2 to stop the program.\n";
		cin >> choice;
	} while (1 == choice);

	return 0;
}

void getLength_Width(double& length, double& width)
{
	//Create do while loop that allows user to keep entering length until its within the correct parameters
	do
	{
		cout << "Please enter the length of the rectangle: ";
		cin >> length;
		if (length <= 0)
		{
			cout << "Please enter a positive number for the length of the rectangle.\n";
		}
	} while (length <= 0);
	
	//Create another do while loop that alows the user to keep entering the width until its within the correct parameters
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

//Create definition of function in order to calculate the perimeter
void calcPerimeter(double length, double width, double &perimeter)
{
	perimeter = 2 * (length + width);
}

//Create definition of function in order to calculate the area
void calcArea(double length, double width, double &area)
{
	area = length * width;
}

//Create definition in order to display the calculations of the area and perimeter of the rectangle
void displayProperties(double perimeter, double area)
{
	cout << "The area of the rectangle is equal to " << area << "\n";
	cout << "The perimeter of the rectangle equal to " << perimeter << "\n";
}
