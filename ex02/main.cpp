#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include <iostream>

int main ()
{
    Bureaucrat berau("beru", 137);
    ShrubberyCreationForm form("houssam");
    RobotomyRequestForm form2("Robot");
    try
    {
        berau.signForm(form);
        berau.executeForm(form);
        berau.signForm(form2);
        berau.executeForm(form2);
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
        return (0);
    }
}