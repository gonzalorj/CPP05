#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <exception>
#include <string>
#include "Bureaucrat.hpp"

class Form
{
private:
    const std::string _name;
    bool _signed;
    const unsigned int _grade_to_sign;
    const unsigned int _grade_to_exec;
public:
    class GradeTooHighException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};
	class GradeTooLowException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};
    Form(void);
    Form(const std::string name, const unsigned int grade_to_sign, const unsigned int grade_to_exec);
	Form(const Form& other);
	Form& operator=(const Form& other);
	~Form();
    void beSigned(const Bureaucrat& bureaucrat);
	const std::string& getName(void) const;
	bool getIsSigned(void) const;
	unsigned int getGradeToExec(void) const;
	unsigned int getGradeToSign(void) const;
};

std::ostream& operator<<(std::ostream& out, const Form& form);

#endif