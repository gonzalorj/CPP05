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

static AForm *doPresidential(const std::string& target)
{
    return new PresidentialPardonForm(target);
}

static AForm *doRobotomy(const std::string& target)
{
    return new RobotomyRequestForm(target);
}

static AForm *doShrubbery(const std::string& target)
{
    return new ShrubberyCreationForm(target);
}

AForm *Intern::makeForm(const std::string& type, const std::string& target)
{
    const std::string cases[3] = {
        "presidential pardon",
        "robotomy request",
        "shrubbery creation"
    };
    AForm *(*converters[3])(const std::string&) = 
    {
        &doPresidential,
        &doRobotomy,
        &doShrubbery
    };
    for(int i = 0; i < 3; i++)
    {
        if(type  == cases[i])
        {
            std::cout << "Intern creates " << type << std::endl;
            return converters[i](target);
        }
    }
    std::cout << "Invalid type." << std::endl;
    return NULL;
}