#include "AForm.hpp"
#include "Bureaucrat.hpp"

// --- Canonical ---
AForm::AForm() : _name("Default"), _target("Default"), _isSigned(false), _signGrade(150), _execGrade(150) {}

AForm::AForm(const std::string& name, const std::string& target, int signGrade, int execGrade)
    : _name(name), _target(target), _isSigned(false), _signGrade(signGrade), _execGrade(execGrade) {
    _checkGrades();
}

AForm::AForm(const AForm& other)
    : _name(other._name), _target(other._target), _isSigned(other._isSigned),
      _signGrade(other._signGrade), _execGrade(other._execGrade) {
    _checkGrades();
}

AForm& AForm::operator=(const AForm& other) {
    if (this != &other) {
        this->_isSigned = other._isSigned;
    }
    return *this;
}

AForm::~AForm() {}

// --- Private helpers ---
void AForm::_checkGrades() const {
    if (_signGrade < 1 || _execGrade < 1)   throw GradeTooHighException();
    if (_signGrade > 150 || _execGrade > 150) throw GradeTooLowException();
}

void AForm::_requireExecutable(const Bureaucrat& executor) const {
    if (!_isSigned)                         throw NotSignedException();
    if (executor.getGrade() > _execGrade)   throw GradeTooLowException();
}

// --- API ---
const std::string& AForm::getName() const        { return _name; }
const std::string& AForm::getTarget() const      { return _target; }
bool               AForm::getSignStatus() const  { return _isSigned; }
int                AForm::getSignGrade() const   { return _signGrade; }
int                AForm::getExecutorGrade() const { return _execGrade; }

void AForm::beSigned(const Bureaucrat& b) {
    if (b.getGrade() > _signGrade) throw GradeTooLowException();
    _isSigned = true;
}

void AForm::execute(Bureaucrat const& executor) const {
    _requireExecutable(executor);
    executeImpl(executor);
}

// --- Exceptions ---
const char* AForm::GradeTooHighException::what() const throw() { return "Grade too high"; }
const char* AForm::GradeTooLowException::what()  const throw() { return "Grade too low"; }
const char* AForm::NotSignedException::what()    const throw() { return "Form is not signed"; }

// --- ostream ---
std::ostream& operator<<(std::ostream& os, const AForm& f) {
    os << f.getName() << " (target: " << f.getTarget()
       << "), sign " << f.getSignGrade()
       << ", exec " << f.getExecutorGrade()
       << ", signed: " << (f.getSignStatus() ? "true" : "false") << ".";
    return os;
}
