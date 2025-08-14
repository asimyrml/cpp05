#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int main() {
    Bureaucrat low("Hermano", 150);
    Bureaucrat high("Ebil", 1);

    std::cout << std::endl;

    ShrubberyCreationForm  scf("Ebil");
    PresidentialPardonForm ppf("Ebil");
    RobotomyRequestForm    rrf("Ebil");

    std::cout << std::endl;

    high.executeForm(scf);
    high.signForm(scf);
    high.executeForm(scf);

    std::cout << std::endl;

    high.executeForm(ppf);
    high.signForm(ppf);
    high.executeForm(ppf);

    std::cout << std::endl;

    high.executeForm(rrf);
    high.signForm(rrf);
    high.executeForm(rrf);

    std::cout << std::endl;

    low.executeForm(scf);

    try {
        high.incrementGrade();
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }

    std::cout << std::endl;
    return 0;
}
