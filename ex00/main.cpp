#include "Bureaucrat.hpp"
#include <iostream>

int main()
{
	std::cout << "--- Normal construction ---" << std::endl;
	try
	{
		Bureaucrat b1("Toto", 50);
		std::cout << b1 << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n--- Invalid grade (too high, <1) ---" << std::endl;
	try
	{
		Bureaucrat b2("Titi", 0);
		std::cout << b2 << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n--- Invalid grade (too low, >150) ---" << std::endl;
	try
	{
		Bureaucrat b3("Tata", 200);
		std::cout << b3 << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n--- Copy constructor ---" << std::endl;
	Bureaucrat original("Original", 42);
	Bureaucrat copia(original);
	std::cout << original << " | " << copia << std::endl;

	std::cout << "\n--- Assignment operator ---" << std::endl;
	Bureaucrat otro("Otro", 100);
	otro = original;
	std::cout << otro << std::endl;

	std::cout << "\n--- incrementGrade normal ---" << std::endl;
	try
	{
		Bureaucrat b4("Increment", 2);
		b4.incrementGrade();
		std::cout << b4 << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n--- incrementGrade out of range (already at 1) ---" << std::endl;
	try
	{
		Bureaucrat b5("Limite", 1);
		b5.incrementGrade();
		std::cout << b5 << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n--- decrementGrade out of range (already at 150) ---" << std::endl;
	try
	{
		Bureaucrat b6("Limite2", 150);
		b6.decrementGrade();
		std::cout << b6 << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n--- Invalid grade (negative) ---" << std::endl;
	try
	{
		Bureaucrat b7("Negative", -5);
		std::cout << b7 << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	std::cout << "\n--- Valid limits (1 and 150) ---" << std::endl;
	try
	{
		Bureaucrat highest("Highest", 1);
		Bureaucrat lowest("Lowest", 150);
		std::cout << highest << std::endl;
		std::cout << lowest << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	return 0;
}
