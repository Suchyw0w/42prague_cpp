#include "AForm.hpp"

AForm::AForm(std::string name, int passGrade, int execGrade) :
        _name(name),
        _signed(false),
        _passGrade(passGrade),
        _execGrade(execGrade) {
    std::cout << "Form Constructor" << std::endl;
    checkPassGrade(passGrade);
    checkExecGrade(execGrade);
}

AForm::AForm(const AForm &copy) :
        _name(copy._name),
        _passGrade(copy._passGrade),
        _execGrade(copy._execGrade) {
    std::cout << "Form Copy Constructor" << std::endl;
    *this = copy;
}

AForm::~AForm(void) {
    std::cout << "Form Destructor" << std::endl;
}

AForm &AForm::operator=(const AForm &other) {
    std::cout << "Form Copy operator" << std::endl;
    this->_signed = other._signed;
    return (*this);
}

const std::string AForm::getNameForm(void) const {
    return (this->_name);
}

bool AForm::getStatus(void) const {
    return (this->_signed);
}

int AForm::getPassGrade(void) const {
    return (this->_passGrade);
}

int AForm::getExecGrade(void) const {
    return (this->_execGrade);
}

void AForm::setStatus(bool status) {
    this->_signed = status;
}

void AForm::checkPassGrade(int grade) {
    if (grade > 150) {
        this->~AForm();
        throw AForm::GradeTooLowException();
    }

    if (grade < 1) {
        this->~AForm();
        throw AForm::GradeTooHighException();
    }
}

void AForm::checkExecGrade(int grade) {
    if (grade > 150) {
        this->~AForm();
        throw AForm::GradeTooLowException();
    }

    if (grade < 1) {
        this->~AForm();
        throw AForm::GradeTooHighException();
    }
}

void AForm::beSigned(Bureaucrat &name) {
    if (name.getGrade() <= this->getPassGrade())
        this->_signed = true;
    else
        throw GradeTooLowException();
}

void AForm::execute(const Bureaucrat &b) const {
    if (!this->getStatus())
        throw FormNotSignedException();
    if (b.getGrade() > this->getExecGrade())
        throw GradeTooLowException();
    executeSafe(b);
}

std::ostream &operator<<(std::ostream &o, const AForm &f) {
    std::string status;
    if (f.getStatus())
        status = "is signed. ";
    else
        status = "is not signed. ";

    o << f.getNameForm() << " " << status << "\nThe grade to sign is: " << f.getPassGrade()
      << "\nThe execution grade is: " << f.getExecGrade();
    return (o);
}