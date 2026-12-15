#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <string>

class ShrubberyCreationForm : public AForm
{
    private:
        std::string _target;
        void executeAction() const;
    public:
        class FileOpenException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
        ShrubberyCreationForm();
        ShrubberyCreationForm(const std::string& target);
        ShrubberyCreationForm(const ShrubberyCreationForm& other);
        ShrubberyCreationForm &operator=(const ShrubberyCreationForm& other);
        ~ShrubberyCreationForm();
};

#endif
