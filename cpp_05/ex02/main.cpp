#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main() {
    {
        try {
            Bureaucrat suchy("Suchy", 1);
            RobotomyRequestForm request("Eudald");
            suchy.signForm(request);
            request.execute(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Bureaucrat suchy("Suchy", 1);
            PresidentialPardonForm pardon(suchy.getName());
            PresidentialPardonForm pardon2(pardon);
            suchy.signForm(pardon2);
            pardon2.execute(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Bureaucrat suchy("Suchy", 22);
            PresidentialPardonForm pardon("Tatiana");
            suchy.signForm(pardon);
            pardon.execute(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Bureaucrat suchy("Suchy", -1);
            PresidentialPardonForm pardon("Tatiana");
            suchy.signForm(pardon);
            pardon.execute(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Bureaucrat suchy("Suchy", 1);
            PresidentialPardonForm pardon("Tatiana");
            pardon.execute(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Bureaucrat suchy("Suchy", 1);
            ShrubberyCreationForm form("random");
            suchy.signForm(form);
            form.execute(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Bureaucrat suchy("Suchy", 145);
            ShrubberyCreationForm form("1234");
            suchy.signForm(form);
            form.execute(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Bureaucrat suchy("Suchy", 145);
            ShrubberyCreationForm form("a65");
            form.execute(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Bureaucrat suchy("Suchy", 146);
            ShrubberyCreationForm form("4333");
            suchy.signForm(form);
            suchy.executeForm(form);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
}
