#ifndef CPP_AFORM_HPP
#define CPP_AFORM_HPP

# include <iostream>
# include "Bureaucrat.hpp"

class Bureaucrat;
class AForm
{
private:
    const std::string	_name;
    bool				_signed;
    const int			_passGrade;
    const int			_execGrade;

public:
    AForm(std::string, int, int);
    AForm(const AForm &other);
    virtual ~AForm(void);
    AForm & operator=(const AForm&other);

    virtual const std::string getNameForm(void) const;
    bool getStatus() const;
    int getPassGrade() const;
    int getExecGrade() const;

    void setStatus(bool);

    void checkPassGrade(int);
    void checkExecGrade(int);

    void beSigned(Bureaucrat &other);
    virtual void executeSafe(const Bureaucrat &other) const = 0;
    void execute(const Bureaucrat &other) const;

    class GradeTooHighException : public std::exception
    {
    private:
        const char *what() const throw() {
            return "Grade is too high!";
        }
    };

    class GradeTooLowException : public std::exception{
    private:
        const char *what() const throw() {
            return "Grade is too low!";
        }
    };

    class FormNotSignedException : public std::exception
    {
    private:
        const char *what() const throw() {
            return "Form not sign!";
        }
    };
};

std::ostream &operator<<(std::ostream &, const AForm&other);

#endif //CPP_AFORM_HPP
