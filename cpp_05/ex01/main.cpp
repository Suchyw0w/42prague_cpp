#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    {
        try {
            Form form("IT Lead", 6, 7);
            std::cout << "Name: " << form.getName() << std::endl;
            std::cout << "Pass grade: " << form.getPassGrade() << std::endl;
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", -1, 7);
            std::cout << "Name: " << form.getName() << std::endl;
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", 6, 1234);
            std::cout << "Name: " << form.getName() << std::endl;
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", 6, 7);
            std::cout << "Name: " << form.getName() << std::endl;
            std::cout << "Exec Grade: " << form.getExecGrade() << std::endl;
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", 55, -7);
            std::cout << "Name: " << form.getName() << std::endl;
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", 151, 7);
            std::cout << "Name: " << form.getName() << std::endl;
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", 65, 7);
            Bureaucrat suchy("Suchy", 12);
            form.beSigned(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", 65, 7);
            Bureaucrat suchy("Suchy", 66);
            form.beSigned(suchy);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", 65, 7);
            Bureaucrat suchy("Suchy", 65);
            suchy.signForm(form);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
    {
        try {
            Form form("IT Lead", 65, 7);
            Bureaucrat suchy("Suchy", 66);
            suchy.signForm(form);
        }
        catch (const std::exception &e) {
            std::cerr << e.what() << std::endl;
        }
    }
}
