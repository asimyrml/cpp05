#include <iostream>
#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"

int main() {
    Bureaucrat boss("Ebil", 1);
    Bureaucrat junior("Hermano", 150);
    Intern someRandomIntern;

    try {
        AForm* f1 = someRandomIntern.makeForm("shrubbery creation", "Home");
        AForm* f2 = someRandomIntern.makeForm("robotomy request", "Bender");
        AForm* f3 = someRandomIntern.makeForm("presidential pardon", "Arthur");

        // İmzalama ve yürütme
        boss.signForm(*f1);
        boss.executeForm(*f1);

        boss.signForm(*f2);
        boss.executeForm(*f2);

        boss.signForm(*f3);
        boss.executeForm(*f3);

        // Junior ile deneme (yetersiz execute)
        junior.executeForm(*f1);

        delete f1;
        delete f2;
        delete f3;
    } catch (const std::exception& e) {
        std::cerr << "Setup/Intern error: " << e.what() << std::endl;
    }

    try {
        AForm* bad = someRandomIntern.makeForm("unknown form", "X");
        delete bad;
    } catch (const std::exception& e) {
        std::cerr << "Expected: " << e.what() << std::endl;
    }

    return 0;
}
