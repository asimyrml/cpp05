#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

RobotomyRequestForm::RobotomyRequestForm()
: AForm("RobotomyRequestForm", "Default", 72, 45) {}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target)
: AForm("RobotomyRequestForm", target, 72, 45) {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
: AForm(other) {}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other) {
    if (this != &other) {
        AForm::operator=(other);
    }
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::executeImpl(Bureaucrat const& /*executor*/) const {
    static bool seeded = false;
    if (!seeded) { std::srand(static_cast<unsigned int>(std::time(0))); seeded = true; }

    std::cout << "(Loud drill noises)\n";
    if (std::rand() % 2 == 0)
        std::cout << getTarget() << " has been robotomized successfully.\n";
    else
        std::cout << "Robotomy failed on " << getTarget() << ".\n";
}
