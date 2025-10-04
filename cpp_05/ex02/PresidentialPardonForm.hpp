#ifndef CPP_PRESIDENTIALPARDONFORM_HPP
#define CPP_PRESIDENTIALPARDONFORM_HPP

# include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
public:
    PresidentialPardonForm(std::string);
    PresidentialPardonForm(const PresidentialPardonForm &other);
    virtual ~PresidentialPardonForm(void);
    PresidentialPardonForm &operator=(const PresidentialPardonForm &other);

    const std::string getName(void) const;
    void executeSafe(const Bureaucrat &) const;

private:
    std::string _target;
};

#endif //CPP_PRESIDENTIALPARDONFORM_HPP
