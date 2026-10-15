#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(std::time(NULL));

	Bureaucrat boss("Boss", 1);
	Bureaucrat mid("Mid", 140);
	Bureaucrat low("Low", 50);

	ShrubberyCreationForm shrub("home");
	RobotomyRequestForm robot("Bender");
	PresidentialPardonForm pardon("Arthur");

	boss.executeForm(shrub);

	mid.signForm(shrub);
	mid.executeForm(shrub);
	boss.executeForm(shrub);

	low.signForm(pardon);
	boss.signForm(pardon);
	low.executeForm(pardon);
	boss.executeForm(pardon);

	boss.signForm(robot);
	boss.executeForm(robot);
	boss.executeForm(robot);
	return 0;
}