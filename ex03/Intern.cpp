#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

// Canonical (stateless)
Intern::Intern() {}
Intern::Intern(const Intern&) {}
Intern& Intern::operator=(const Intern&) { return *this; }
Intern::~Intern() {}

static AForm* makeShrub(const std::string& target) { return new ShrubberyCreationForm(target); }
static AForm* makeRobo (const std::string& target) { return new RobotomyRequestForm(target); }
static AForm* makePardon(const std::string& target){ return new PresidentialPardonForm(target); }

AForm* Intern::makeForm(const std::string& name, const std::string& target) const {
    struct Item { const char* key; AForm* (*ctor)(const std::string&); } table[] = {
        {"shrubbery creation",  &makeShrub},
        {"robotomy request",    &makeRobo},
        {"presidential pardon", &makePardon}
    };

    for (size_t i = 0; i < sizeof(table)/sizeof(table[0]); ++i) {
        if (name == table[i].key) {
            AForm* f = table[i].ctor(target);
            std::cout << "Intern creates " << f->getName() << std::endl;
            return f;
        }
    }
    std::cerr << "Intern: unknown form name: " << name << std::endl;
    throw UnknownFormException();
}

const char* Intern::UnknownFormException::what() const throw() {
    return "Unknown form name";
}
