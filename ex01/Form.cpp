#include "Form.hpp"
#include "Bureaucrat.hpp"

// --- Canonical ---
Form::Form() : _name("Default"), _isSigned(false), _signGrade(150), _executeGrade(150) {}

Form::Form(const std::string& name, int signGrade, int executeGrade)
    : _name(name), _isSigned(false), _signGrade(signGrade), _executeGrade(executeGrade) {
    _checkGradesOrThrow();
}

Form::Form(const Form& other)
    : _name(other._name),
      _isSigned(other._isSigned),
      _signGrade(other._signGrade),
      _executeGrade(other._executeGrade) {
    _checkGradesOrThrow();
}

Form& Form::operator=(const Form& other) {
    if (this != &other) {
        
        this->_isSigned = other._isSigned;
    }
    return *this;
}

Form::~Form() {}

// --- Private ---
void Form::_checkGradesOrThrow() {
    if (_signGrade < 1 || _executeGrade < 1)
        throw Form::GradeTooHighException();
    if (_signGrade > 150 || _executeGrade > 150)
        throw Form::GradeTooLowException();
}

// --- Getters ---
const std::string& Form::getName() const { return _name; }
bool Form::getSignStatus() const { return _isSigned; }
int Form::getSignGrade() const { return _signGrade; }
int Form::getExecuteGrade() const { return _executeGrade; }

// --- Actions ---
void Form::beSigned(const Bureaucrat& b) {
    if (b.getGrade() > _signGrade)
        throw Form::GradeTooLowException();
    _isSigned = true; // Sessizce imzala; mesajı Bureaucrat::signForm basar
}

// --- Exceptions ---
const char* Form::GradeTooHighException::what() const throw() {
    return "Grade too high";
}
const char* Form::GradeTooLowException::what() const throw() {
    return "Grade too low";
}

// --- ostream ---
std::ostream& operator<<(std::ostream& os, const Form& f) {
    os << "Form " << f.getName()
       << " [sign grade " << f.getSignGrade()
       << ", exec grade " << f.getExecuteGrade()
       << "], signed: " << (f.getSignStatus() ? "true" : "false") << ".";
    return os;
}
