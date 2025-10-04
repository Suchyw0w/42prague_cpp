#include "Intern.hpp"

Intern::Intern(void) {}

Intern::Intern(const Intern &other) {
    *this = other;
}

Intern &Intern::operator=(const Intern &other) {
    (void) other;
    return (*this);
}

Intern::~Intern(void) {}

AForm *Intern::makeForm(std::string formName, std::string formTarget) {
    const std::string forms[3] = {"robotomy request", "presidential pardon", "shrubbery creation"};
    int num = -1;

    for (int i = 0; i < 3; i++) {
        if (formName == forms[i]) {
            num = i;
            break;
        }
    }

    switch (num + 1) {
        case 1:
            std::cout << "Intern creates a " << formName << std::endl;
            return (new RobotomyRequestForm(formTarget));
            break;

        case 2:
            std::cout << "Intern creates a " << formName << std::endl;
            return (new PresidentialPardonForm(formTarget));
            break;

        case 3:
            std::cout << "Intern creates a " << formName << std::endl;
            return (new ShrubberyCreationForm(formTarget));
            break;

        default:
            std::cout << "No form with that name" << std::endl;
            break;
    }
    return (NULL);
}