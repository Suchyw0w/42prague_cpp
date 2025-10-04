#ifndef CPP_ShrubberyCreationForm_HPP
#define CPP_ShrubberyCreationForm_HPP

# include "AForm.hpp"
# include <fstream>

class ShrubberyCreationForm : public AForm {
public:
    ShrubberyCreationForm(std::string);

    ShrubberyCreationForm(const ShrubberyCreationForm &other);

    virtual ~ShrubberyCreationForm(void);

    ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);

    const std::string getName(void) const;

    void executeSafe(const Bureaucrat &) const;

private:
    std::string _target;
};

#endif //CPP_ShrubberyCreationForm_HPP
