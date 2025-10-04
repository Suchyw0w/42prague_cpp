#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("Robotomy Request", 72, 45),
                                                               _target(target) {
    std::cout << "Robotomy constructor" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &copy) : AForm(copy) {
    std::cout << "Robotomy copy constructor" << std::endl;
    *this = copy;
}

RobotomyRequestForm::~RobotomyRequestForm(void) {
    std::cout << "Robotomy constructor" << std::endl;
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other) {
    this->setStatus(other.getStatus());
    return (*this);
}

const std::string RobotomyRequestForm::getName(void) const {
    return (this->_target);
}

void RobotomyRequestForm::executeSafe(const Bureaucrat &name) const {
    srand(time(NULL));
    bool success = rand() % 2;
    std::string message;
    if (success)
        message = this->_target + " has been robotomized as ordered by" + name.getName();
    else
        message = "Robotomy failed.";

    std::cout << "..." << message << std::endl;
}