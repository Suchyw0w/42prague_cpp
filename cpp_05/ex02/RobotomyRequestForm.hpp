//
// Created by Ondřej Suchánek  on 20.10.2023.
//

#ifndef CPP_ROBOTOMYREQUESTFORM_HPP
#define CPP_ROBOTOMYREQUESTFORM_HPP

# include "AForm.hpp"
# include <cstdlib>

class RobotomyRequestForm : public AForm {
public:
    RobotomyRequestForm(std::string);

    RobotomyRequestForm(const RobotomyRequestForm &other);

    virtual ~RobotomyRequestForm(void);

    RobotomyRequestForm &operator=(const RobotomyRequestForm &other);

    const std::string getName(void) const;

    void executeSafe(const Bureaucrat &) const;

private:
    std::string _target;
};

#endif //CPP_ROBOTOMYREQUESTFORM_HPP
