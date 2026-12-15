#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <exception>
#include <string>
#include "Bureaucrat.hpp"

class AForm
{
private:
    const std::string _name;
    bool _signed;
    const int _grade_to_sign;
    const int _grade_to_exec;
protected:
	AForm(void);
	virtual void executeAction() const = 0;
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
    AForm(const std::string& name, const int grade_to_sign, const int grade_to_exec);
	AForm(const AForm& other);
	AForm& operator=(const AForm& other);
	virtual ~AForm();
    void beSigned(const Bureaucrat& bureaucrat);
	const std::string& getName(void) const;
	bool getIsSigned(void) const;
	int getGradeToExec(void) const;
	int getGradeToSign(void) const;
	void execute(Bureaucrat const & executor) const;
};

std::ostream& operator<<(std::ostream& out, const AForm& form);

#endif
