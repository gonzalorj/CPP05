#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() : _name("Default"), _grade(150)
{
	std::cout << "Default constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string name, unsigned int grade) : _name(name), _grade(grade)
{
	std::cout << "Constructor called." << std::endl;
	if(_grade < 1)
		throw Bureaucrat::GradeTooHighException();
	else if(_grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : _name(other._name)
{
	this->_grade = other._grade;
	std::cout << "Copy constructor called" << std::endl;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	if (this == &other)
		return *this;
	this->_grade = other._grade;
	std::cout << "Copy assignment operator called" << std::endl;
	return *this;
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Destructor called" << std::endl;
}

const unsigned int& Bureaucrat::getGrade(void) const
{
	return this->_grade;
}

const std::string& Bureaucrat::getName(void) const
{
	return this->_name;
}

void Bureaucrat::incrementGrade()
{
	if ((_grade - 1) < 1)
		throw Bureaucrat::GradeTooHighException();
	_grade --;
	
}

void Bureaucrat::decrementGrade()
{	
	if ((_grade + 1) > 150)
		throw Bureaucrat::GradeTooLowException();
	_grade ++;
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade is too low";
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& bureaucrat)
{
	out << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".";
	return out;
}

void Bureaucrat::signForm(AForm& form)
{
	try
	{
		form.beSigned(*this);
	}
	catch(const std::exception& e)
	{
		std::cout << _name << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
		return ;
	}
	std::cout << _name << " signed " << form.getName() << std::endl;
}

void Bureaucrat::executeForm(AForm const & form) const
{
	try
	{
        form.execute(*this);
        std::cout << _name << " executed " << form.getName() << std::endl;
    }
	catch (std::exception &e)
	{
        std::cout << _name << " couldn’t execute " << form.getName() << ". Reason: " << e.what() << std::endl;
    }
}
