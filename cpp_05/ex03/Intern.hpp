#ifndef CPP_INTERN_HPP
#define CPP_INTERN_HPP

# include <iostream>
# include "AForm.hpp"
# include "PresidentialPardonForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "ShrubberyCreationForm.hpp"

class Intern {
public:
    Intern();

    Intern(const Intern &other);

    virtual ~Intern(void);

    Intern &operator=(const Intern &other);

    AForm *makeForm(std::string, std::string);
};

#endif //CPP_INTERN_HPP
