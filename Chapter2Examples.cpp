/* Program File Name: Chapter2Examples
Programmer: Kit Miller
Date: August 2025
Requirements:
Write a program that has the following character variable:
first, middle, and last. Store your initials in these variables.
then display them on the screen.
*/

#include <iostream>
#include <string>

int main()
{
	char firstInitial;
	char middleInitial;
	char lastInitial;
	std::string firstName;
	std::cout << "Please enter the initial of your first name:";
	std::cin >> firstInitial;
	std::cout << "Please enter the initial of your middle name:";
	std::cin >> middleInitial;
	std::cout << "Please enter the initial of your last name:";
	std::cin >> lastInitial;
	std::cout << "Your initials are:" << firstInitial << middleInitial << lastInitial << std::endl;
	std::cout << "Please enter your first name:";
	std::cin >> firstName;
	std::cout << "Your first name is:" << firstName;

}