#ifndef CPP_BUREAUCRAT_HPP
#define CPP_BUREAUCRAT_HPP

# include <iostream>
# include "Form.hpp"

class Form;

class Bureaucrat {
private:
    const std::string _name;
    int _grade;

public:
    Bureaucrat(const std::string &, int);

    Bureaucrat(const Bureaucrat &other);

    virtual ~Bureaucrat();

    Bureaucrat &operator=(const Bureaucrat &other);

    const std::string getName() const;

    int getGrade() const;

    void setGrade(int);

    void incrementGrade();

    void decrementGrade();

    void signForm(Form);

    class GradeTooHighException : public std::exception {
    public :
        const char *what() const throw() {
            return "Grade is too high!";
        }
    };

    class GradeTooLowException : public std::exception {
    public :
        const char *what() const throw() {
            return "Grade is too low!";
        }
    };
};

std::ostream &operator<<(std::ostream &o, const Bureaucrat &);

#endif //CPP_BUREAUCRAT_HPP
