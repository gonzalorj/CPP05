#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main()
{
	Form form("FORM", 100, 90);
	Bureaucrat bureaucrat("Bureaucrat", 50);
	Bureaucrat id("ID", 100);
	std::cout << id << std::endl;
	
	bureaucrat.signForm(form);
	std::cout << id << std::endl;

	id.signForm(form);
	std::cout << id << std::endl;

	return 0;
}