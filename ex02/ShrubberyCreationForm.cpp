#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
: AForm("ShrubberyCreationForm", "Default", 145, 137) {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
: AForm("ShrubberyCreationForm", target, 145, 137) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
: AForm(other) {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other) {
    if (this != &other) {
        AForm::operator=(other);
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::executeImpl(Bureaucrat const& /*executor*/) const {
    std::ofstream out((getTarget() + "_shrubbery").c_str(), std::ios::out | std::ios::trunc);
    if (!out) throw std::runtime_error("Failed to open output file");

    out << "\n"
        << "                                            .\n"
        << "                                    .         ;  \n"
        << "       .              .              ;%     ;;   \n"
        << "         ,           ,                :;%  %;   \n"
        << "          :         ;                   :;%;'     .,   \n"
        << " ,.        %;     %;            ;        %;'    ,;\n"
        << "   ;       ;%;  %%;        ,     %;    ;%;    ,%'\n"
        << "    %;       %;%;      ,  ;       %;  ;%;   ,%;' \n"
        << "     ;%;      %;        ;%;        % ;%;  ,%;'\n"
        << "      `%;.     ;%;     %;'         `;%%;.%;'\n"
        << "       `:;%.    ;%%. %@;        %; ;@%;%'\n"
        << "          `:%;.  :;bd%;          %;@%;'\n"
        << "            `@%:.  :;%.         ;@@%;'   \n"
        << "              `@%.  `;@%.      ;@@%;         \n"
        << "                `@%%. `@%%    ;@@%;        \n"
        << "                  ;@%. :@%%  %@@%;       \n"
        << "                    %@bd%%%bd%%:;     \n"
        << "                      #@%%%%%:;;\n"
        << "                      %@@%%%::;\n"
        << "                      %@@@%(o);  . '         \n"
        << "                      %@@@o%;:(.,'         \n"
        << "                  `.. %@@@o%::;         \n"
        << "                     `)@@@o%::;         \n"
        << "                      %@@(o)::;        \n"
        << "                     .%@@@@%::;         \n"
        << "                     ;%@@@@%::;.          \n"
        << "                    ;%@@@@%%:;;;. \n"
        << "                ...;%@@@@@%%:;;;;,..   \n";
}
