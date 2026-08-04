#include "Bureaucrat.hpp"


Bureaucrat::Bureaucrat(const std::string name, unsigned int grade)
{
	//_name = name;
	_grade = grade;
	std::cout << "Constructor called." << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other)
{
	//this->_name = other._name;
	this->_grade = other._grade;
	std::cout << "Copy constructor called" << std::endl;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	if (this == &other)
		return *this;
	//this->_name = other._name;
	this->_grade = other._grade;
	std::cout << "Copy assignment operator called" << std::endl;
	return *this;
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Destructor called" << std::endl;
}

const unsigned int& Bureaucrat::getGrade(void)
{
	return this->_grade;
}

const std::string& Bureaucrat::getName(void)
{
	return this->_name;
}

void Bureaucrat::incrementGrade(unsigned int n)
{
	_grade -= n;
	if (_grade > 150)
		throw Bureaucrat::GradeTooHighException();
}

void Bureaucrat::decrementGrade(unsigned int n)
{
	_grade += n;
	if (_grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade is too low";
}
