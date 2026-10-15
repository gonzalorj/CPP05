#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : _name("Default"), _signed(false), _grade_to_sign(150), _grade_to_exec(150)
{
    std::cout << "Default constructor called" << std::endl;
}

Form::Form(const std::string name, const unsigned int grade_to_sign, const unsigned int grade_to_exec) : _name(name), _signed(false), _grade_to_sign(grade_to_sign), _grade_to_exec(grade_to_exec)
{
    std::cout << "Constructor called." << std::endl;
	if(grade_to_sign < 1 || grade_to_exec < 1)
		throw Form::GradeTooHighException();
	else if(grade_to_sign > 150 || grade_to_exec > 150)
		throw Form::GradeTooLowException();
}

Form::Form(const Form& other) : _name(other._name), _signed(other._signed), _grade_to_sign(other._grade_to_sign), _grade_to_exec(other._grade_to_exec)
{
    std::cout << "Copy constructor called" << std::endl;
}

Form& Form::operator=(const Form& other)
{
	if (this == &other)
		return *this;
	this->_signed = other._signed;
	std::cout << "Copy assignment operator called" << std::endl;
	return *this;
}

Form::~Form()
{
	std::cout << "Form destructor called" << std::endl;
}

const std::string& Form::getName(void) const
{
	return this->_name;
}

bool Form::getIsSigned(void) const
{
	return this->_signed;
}

unsigned int Form::getGradeToExec(void) const
{
	return this->_grade_to_exec;
}

unsigned int Form::getGradeToSign(void) const
{
	return this->_grade_to_sign;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade is too high (Form)";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade is too low (Form)";
}

void Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() <= _grade_to_sign)
		_signed = true;
	else
		throw Form::GradeTooLowException();
}

std::ostream& operator<<(std::ostream& out, const Form& form)
{
	out << form.getName() << " is signed?, " << form.getIsSigned() << "grade to sign, " << form.getGradeToSign() << "grade to exec, " << form.getGradeToExec();
	return out;
}