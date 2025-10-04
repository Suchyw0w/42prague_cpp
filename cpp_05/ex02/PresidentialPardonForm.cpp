#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("Presidential Pardon", 25,
                                                                           5), _target(target) {
    std::cout << "Presidential constructor" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &copy) : AForm(copy) {
    std::cout << "Presidential copy constructor" << std::endl;
    *this = copy;
}

PresidentialPardonForm::~PresidentialPardonForm(void) {
    std::cout << "Presidential constructor" << std::endl;
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other) {
    this->setStatus(other.getStatus());
    return (*this);
}

const std::string PresidentialPardonForm::getName(void) const {
    return (this->_target);
}

void PresidentialPardonForm::executeSafe(const Bureaucrat &name) const {
    std::cout << this->getName() << " has been pardoned by Zaphod Beeblebrox" << std::endl;
    std::cout << this->getNameForm() << " was signed by " << name.getName() << std::endl;
}