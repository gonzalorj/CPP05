#ifndef AForm_HPP
#define AForm_HPP

#include <iostream>
#include <exception>
#include <string>
#include "Bureaucrat.hpp"

class AForm
{
private:
    const std::string _name;
    bool _signed;
    const unsigned int _grade_to_sign;
    const unsigned int _grade_to_exec;
protected:
	AForm(void);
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
	class FormNotSignedException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};
    AForm(const std::string name, const unsigned int grade_to_sign, const unsigned int grade_to_exec);
	AForm(const AForm& other);
	AForm& operator=(const AForm& other);
	virtual ~AForm();
    void beSigned(const Bureaucrat& bureaucrat);
	const std::string& getName(void) const;
	bool getIsSigned(void) const;
	unsigned int getGradeToExec(void) const;
	unsigned int getGradeToSign(void) const;
	virtual void execute(Bureaucrat const &executor) const = 0;
	
};

std::ostream& operator<<(std::ostream& out, const AForm& AForm);

#endif