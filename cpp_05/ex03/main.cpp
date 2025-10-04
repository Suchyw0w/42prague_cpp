#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

int main(void) {
    try {
        Intern random;
        AForm *presi = random.makeForm("presidential pardon", "Bender");
        AForm *shrub = random.makeForm("shrubbery creation", "Golden Bender");
        AForm *robot = random.makeForm("robotomy request", "Silver Bender");
        Bureaucrat suchy("Suchy", 10);
        suchy.setGrade(0);
        suchy.setGrade(45);
        shrub->beSigned(suchy);
        shrub->execute(suchy);
        presi->beSigned(suchy);
        presi->execute(suchy);
        suchy.signForm(*robot);
        suchy.executeForm(*robot);
        delete presi;
        delete shrub;
        delete robot;
    }
    catch (std::exception &e) {
        std::cerr << e.what();
    }
}