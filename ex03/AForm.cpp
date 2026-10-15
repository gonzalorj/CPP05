#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : _name("Default"), _signed(false), _grade_to_sign(150), _grade_to_exec(150)
{
    std::cout << "Default constructor called" << std::endl;
}

AForm::AForm(const std::string name, const unsigned int grade_to_sign, const unsigned int grade_to_exec) : _name(name), _signed(false), _grade_to_sign(grade_to_sign), _grade_to_exec(grade_to_exec)
{
    std::cout << "Constructor called." << std::endl;
	if(grade_to_sign < 1 || grade_to_exec < 1)
		throw AForm::GradeTooHighException();
	else if(grade_to_sign > 150 || grade_to_exec > 150)
		throw AForm::GradeTooLowException();
}

AForm::AForm(const AForm& other) : _name(other._name), _signed(other._signed), _grade_to_sign(other._grade_to_sign), _grade_to_exec(other._grade_to_exec)
{
    std::cout << "Copy constructor called" << std::endl;
}

AForm& AForm::operator=(const AForm& other)
{
	if (this == &other)
		return *this;
	this->_signed = other._signed;
	std::cout << "Copy assignment operator called" << std::endl;
	return *this;
}

AForm::~AForm()
{
	std::cout << "Form destructor called" << std::endl;
}

const std::string& AForm::getName(void) const
{
	return this->_name;
}

bool AForm::getIsSigned(void) const
{
	return this->_signed;
}

unsigned int AForm::getGradeToExec(void) const
{
	return this->_grade_to_exec;
}

unsigned int AForm::getGradeToSign(void) const
{
	return this->_grade_to_sign;
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too high (Form)";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too low (Form)";
}

const char* AForm::FormNotSignedException::what() const throw()
{
	return "Form is not signed";
}

void AForm::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() <= _grade_to_sign)
		_signed = true;
	else
		throw AForm::GradeTooLowException();
}

std::ostream& operator<<(std::ostream& out, const AForm& form)
{
	out << form.getName() << " is signed?, " << form.getIsSigned() << "grade to sign, " << form.getGradeToSign() << "grade to exec, " << form.getGradeToExec();
	return out;
}