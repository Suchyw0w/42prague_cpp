#ifndef CPP_FORM_HPP
#define CPP_FORM_HPP

# include <iostream>
# include "Bureaucrat.hpp"

class Bureaucrat;

class Form {
private:
    const std::string _name;
    bool _signed;
    const int _passGrade;
    const int _execGrade;

public:
    Form(std::string, int, int);

    Form(const Form &);

    virtual ~Form();

    Form &operator=(const Form &);

    const std::string getName() const;

    bool getStatus() const;

    int getPassGrade() const;

    int getExecGrade() const;

    void checkPassGrade(int);

    void checkExecGrade(int);

    void beSigned(Bureaucrat &);

    class GradeTooHighException : public std::exception {
    private:
        virtual const char *what(void) const throw();
    };

    class GradeTooLowException : public std::exception {
    private:
        virtual const char *what(void) const throw();
    };
};

std::ostream &operator<<(std::ostream &, const Form &);

#endif //CPP_FORM_HPP
