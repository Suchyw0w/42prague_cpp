#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(const std::string &name, int grade) : _name(name) {
    std::cout << "Bureaucrat: name constructor" << std::endl;
    setGrade(grade);
}

Bureaucrat::Bureaucrat(const Bureaucrat &copy) : _name(copy._name) {
    std::cout << "Bureaucrat: copy constructor" << std::endl;
    *this = copy;
}

Bureaucrat::~Bureaucrat(void) {
    std::cout << "Bureaucrat: destructor" << std::endl;

}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other) {
    std::cout << "Bureaucrat: copy operator" << std::endl;
    this->_grade = other._grade;
    return (*this);
}

const std::string Bureaucrat::getName(void) const {
    return (this->_name);
}

int Bureaucrat::getGrade(void) const {
    return (this->_grade);
}

void Bureaucrat::setGrade(int grade) {
    if (grade < 1)
        throw Bureaucrat::GradeTooHighException();

    if (grade > 150)
        throw Bureaucrat::GradeTooLowException();
    this->_grade = grade;
}

void Bureaucrat::incrementGrade(void) {
    setGrade(this->_grade - 1);
}

void Bureaucrat::decrementGrade(void) {
    setGrade(this->_grade + 1);
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &name) {
    os << name.getName() << ", bureaucrat grade " << name.getGrade();
    return (os);
}

void Bureaucrat::signForm(AForm &f) {
    try {
        f.beSigned(*this);
        std::cout << this->getName() << " signed " << f.getNameForm() << std::endl;
    }
    catch (std::exception &error) {
        std::cout << this->getName() << " could not sign " << f.getNameForm() << ". Reason: "
                  << error.what() << std::endl;
    }
}

void Bureaucrat::executeForm(const AForm &f) {
    try {
        f.execute(*this);
        std::cout << this->getName() << " executed " << f.getNameForm() << std::endl;
    }
    catch (std::exception &error) {
        std::cout << this->getName() << " could not execute " << f.getNameForm() << ". Reason: "
                  << error.what() << std::endl;
    }
}