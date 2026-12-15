#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern()
{
}

Intern::Intern(const Intern& other)
{
	(void)other;
}

Intern& Intern::operator=(const Intern& other)
{
	(void)other;
	return *this;
}

Intern::~Intern()
{
}

AForm *Intern::createPresidential(const std::string& target) const
{
	return new PresidentialPardonForm(target);
}

AForm *Intern::createRobotomy(const std::string& target) const
{
	return new RobotomyRequestForm(target);
}

AForm *Intern::createShrubbery(const std::string& target) const
{
	return new ShrubberyCreationForm(target);
}

AForm *Intern::makeForm(const std::string& type, const std::string& target) const
{
	const std::string names[3] = {
		"presidential pardon",
		"robotomy request",
		"shrubbery creation"
	};
	const Creator creators[3] = {
		&Intern::createPresidential,
		&Intern::createRobotomy,
		&Intern::createShrubbery
	};
	for (int i = 0; i < 3; i++)
	{
		if (type == names[i])
		{
			const Creator create = creators[i];
			AForm *form = (this->*create)(target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return form;
		}
	}
	std::cout << "Intern couldn't create \"" << type << "\": unknown form name" << std::endl;
	return NULL;
}
