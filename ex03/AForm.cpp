#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : _name("Default"), _signed(false), _grade_to_sign(150), _grade_to_exec(150)
{
    std::cout << "Form default constructor called" << std::endl;
}

AForm::AForm(const std::string& name, const int grade_to_sign, const int grade_to_exec) : _name(name), _signed(false), _grade_to_sign(grade_to_sign), _grade_to_exec(grade_to_exec)
{
    std::cout << "Form constructor called" << std::endl;
	if(grade_to_sign < 1 || grade_to_exec < 1)
		throw AForm::GradeTooHighException();
	else if(grade_to_sign > 150 || grade_to_exec > 150)
		throw AForm::GradeTooLowException();
}

AForm::AForm(const AForm& other) : _name(other._name), _signed(other._signed), _grade_to_sign(other._grade_to_sign), _grade_to_exec(other._grade_to_exec)
{
    std::cout << "Form copy constructor called" << std::endl;
}

AForm& AForm::operator=(const AForm& other)
{
	if (this == &other)
		return *this;
	this->_signed = other._signed;
	std::cout << "Form copy assignment operator called" << std::endl;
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

int AForm::getGradeToExec(void) const
{
	return this->_grade_to_exec;
}

int AForm::getGradeToSign(void) const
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

void AForm::execute(Bureaucrat const & executor) const
{
	if (!_signed)
		throw AForm::FormNotSignedException();
	if (executor.getGrade() > _grade_to_exec)
		throw AForm::GradeTooLowException();
	executeAction();
}

std::ostream& operator<<(std::ostream& out, const AForm& form)
{
	out << form.getName() << ", signed: " << (form.getIsSigned() ? "yes" : "no") << ", grade to sign: " << form.getGradeToSign() << ", grade to execute: " << form.getGradeToExec() << ".";
	return out;
}
