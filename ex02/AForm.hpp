#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat;

class AForm {
private:
    const std::string _name;
    const std::string _target;
    bool              _isSigned;
    const int         _signGrade;
    const int         _execGrade;

    void _checkGrades() const;

protected:
    void _requireExecutable(const Bureaucrat& executor) const;

    virtual void executeImpl(Bureaucrat const& executor) const = 0;

public:
    // Canonical
    AForm();
    AForm(const std::string& name, const std::string& target, int signGrade, int execGrade);
    AForm(const AForm& other);
    AForm& operator=(const AForm& other);
    virtual ~AForm();

    // API
    const std::string& getName() const;
    const std::string& getTarget() const;
    bool               getSignStatus() const;
    int                getSignGrade() const;
    int                getExecutorGrade() const;

    void beSigned(const Bureaucrat& b);
    void execute(Bureaucrat const& executor) const;

    // Exceptions
    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
    class NotSignedException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
};

std::ostream& operator<<(std::ostream& os, const AForm& f);

#endif // AFORM_HPP
