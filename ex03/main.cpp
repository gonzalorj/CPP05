#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <cstdlib>
#include <ctime>
 
int	main(void)
{
	Intern		intern;
	Bureaucrat	boss("Boss", 1);
	AForm		*form;
	
	std::srand(std::time(NULL));
	form = intern.makeForm("shrubbery creation", "home");
	boss.signForm(*form);
	boss.executeForm(*form);
	delete form;
 
	form = intern.makeForm("robotomy request", "Bender");
	boss.signForm(*form);
	boss.executeForm(*form);
	delete form;
 
	form = intern.makeForm("presidential pardon", "Arthur Dent");
	boss.signForm(*form);
	boss.executeForm(*form);
	delete form;
 
	form = intern.makeForm("coffee request", "Boss");
	delete form;
 
	return (0);
}
