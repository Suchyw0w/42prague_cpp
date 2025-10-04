#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(std::string name, int score) : _name(name) {
    if (score < 1)
        throw Bureaucrat::GradeTooLowException();
    if (score > 150)
        throw Bureaucrat::GradeTooHighException();
    this->_score = score;
}

Bureaucrat::Bureaucrat() : _name("noName") {}

Bureaucrat::~Bureaucrat() {}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other) {
    if (other.getScore() < 1)
        throw Bureaucrat::GradeTooLowException();
    if (other.getScore() > 150)
        throw Bureaucrat::GradeTooHighException();
    this->_score = other.getScore();
    return *this;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) : _name(other.getName()) {
    if (other.getScore() < 1)
        throw Bureaucrat::GradeTooLowException();
    if (other.getScore() > 150)
        throw Bureaucrat::GradeTooHighException();
    this->_score = other.getScore();
}

int Bureaucrat::getScore() const {
    return this->_score;
}

std::string Bureaucrat::getName() const {
    return this->_name;
}

void Bureaucrat::decreaseScoreBy(int amount) {
    this->_score -= amount;
    if (this->_score < 1)
        throw Bureaucrat::GradeTooLowException();
}

void Bureaucrat::increaseScoreBy(int amount) {
    this->_score += amount;
    if (this->_score > 150)
        throw Bureaucrat::GradeTooHighException();
}

void Bureaucrat::decrementScore() {
    this->_score--;
    if (this->_score < 1)
        throw Bureaucrat::GradeTooLowException();
}

void Bureaucrat::incrementScore() {
    this->_score++;
    if (this->_score > 150)
        throw Bureaucrat::GradeTooHighException();
}

std::ostream &operator<<(std::ostream &o, const Bureaucrat &b) {
    o << b.getName() << " the bureaucrat has a score of " << b.getScore() << ".\n";
    return (o);
}