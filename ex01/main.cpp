#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main()
{
	try
	{
		Form f("Invalid", 0, 50);
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
	try
	{
		Form f("Invalid", 50, 151);
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{
		Form f("Negative", -5, 50);
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}

	Form form("Contract", 50, 25);
	Bureaucrat low("Low", 100);
	Bureaucrat high("High", 10);

	std::cout << form << std::endl;
	low.signForm(form);
	high.signForm(form);
	std::cout << form << std::endl;

	Form limit("Limit", 50, 25);
	Bureaucrat below("Below", 51);
	Bureaucrat exact("Exact", 50);

	below.signForm(limit);
	exact.signForm(limit);

	Form copy(form);
	std::cout << copy << std::endl;
	return 0;
}
