#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <iostream>
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(): AForm("ShrubberyCreationForm", 145, 137)
{
    std::cout << "ShrubberyCreationForm default constructor called" << std::endl;
    this->_target = "default";
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string _target): AForm("ShrubberyCreationForm", 145, 137)
{
    std::cout << "ShrubberyCreationForm constructor called" << std::endl;
    this->_target = _target;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    std::cout << "ShrubberyCreationForm destructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), _target(other._target)
{
    std::cout << "ShrubberyCreationForm copy constructor called" << std::endl;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        this->_target = other._target;
    }
    return (*this);
}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
    if (!this->getIsSigned())
        throw AForm::FormNotSignedException();
    if(this->getIsSigned() && executor.getGrade() <= this->getGradeToExec())
    {
        std::ofstream file;
        file.open((this->_target + "_shrubbery").c_str());
        if(!file.is_open())
            std::cout << "Couldn't open the file" << std::endl;
        else
        {
            file << "   *   " << std::endl;
            file << "  ***  " << std::endl;
            file << " ***** " << std::endl;
            file << "*******" << std::endl;
            file << "   |   " << std::endl;
        }
    }
    else
        throw ShrubberyCreationForm::GradeTooLowException();
}