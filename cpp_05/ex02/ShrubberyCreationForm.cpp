#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("Create Shrubbery", 145, 137),
                                                                     _target(target) {
    std::cout << "Shrubbery constructor" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &copy) : AForm(copy) {
    std::cout << "Shrubbery copy constructor" << std::endl;
    *this = copy;
}

ShrubberyCreationForm::~ShrubberyCreationForm(void) {
    std::cout << "Shrubbery constructor" << std::endl;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other) {
    this->setStatus(other.getStatus());
    return (*this);
}

const std::string ShrubberyCreationForm::getName(void) const {
    return (this->_target);
}

void ShrubberyCreationForm::executeSafe(const Bureaucrat &name) const {
    std::ofstream fileOutput((this->_target + "_shrubbery").c_str());
    if (fileOutput.is_open())
        fileOutput <<
                "         &&& &&  & &&                          &&& &&  & &&" << std::endl <<
                "	    && &\\/&\\|& ()|/ @, &&               && &\\/&\\|& ()|/ @, &&" << std::endl <<
                "      &\\/(/&/&||/& /_/)_&/_&               &\\/(/&/&||/& /_/)_&/_&" << std::endl <<
                "   &() \\/&|()|/&\\/ '%\" & ()            &() \\/&|()|/&\\/ '%\" & ()" << std::endl <<
                "  &_\\_&&_\\ |& |&&/&__%_/_& &&         &_\\_&&_\\ |& |&&/&__%_/_& &&" << std::endl <<
                "&&   && & &| &| /& & % ()& /&&        &&   && & &| &| /& & % ()& /&&" << std::endl <<
                " ()&_---()&\\&\\|&&-&&--%---()~        ()&_---()&\\&\\|&&-&&--%---()~" << std::endl <<
                "     &&     \\|||                          &&     \\|||" << std::endl <<
                "             |||                                  |||" << std::endl <<
                "             |||                                  |||" << std::endl <<
                "             |||                                  |||" << std::endl <<
                "       , -=-~  .-^- _                       , -=-~  .-^- _" << std::endl;
    else {
        std::cerr << "Couldn't open file" << std::endl;
        return;
    }
    fileOutput.close();
    std::cout << this->getNameForm() << " was signed by " << name.getName() << std::endl;
}