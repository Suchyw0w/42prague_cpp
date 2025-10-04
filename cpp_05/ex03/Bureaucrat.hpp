#ifndef CPP_BUREAUCRAT_HPP
#define CPP_BUREAUCRAT_HPP

# include <iostream>
# include "AForm.hpp"

class AForm;

class Bureaucrat {
private:
    const std::string _name;
    int _grade;

public:
    Bureaucrat(const std::string &, int);

    Bureaucrat(const Bureaucrat &other);

    virtual ~Bureaucrat(void);

    Bureaucrat &operator=(const Bureaucrat &other);

    const std::string getName(void) const;

    int getGrade(void) const;

    void setGrade(int);

    void incrementGrade(void);

    void decrementGrade(void);

    void signForm(AForm &form);

    void executeForm(const AForm &form);

    class GradeTooHighException : public std::exception {
    private:
        const char *what() const throw() {
            return "Grade is too high!";
        }
    };

    class GradeTooLowException : public std::exception {
    private:
        const char *what() const throw() {
            return "Grade is too low!";
        }
    };

};

std::ostream &operator<<(std::ostream &o, const Bureaucrat &);

#endif //CPP_BUREAUCRAT_HPP
