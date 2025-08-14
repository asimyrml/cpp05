#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat; // forward decl

class Form {
private:
    const std::string _name;
    bool              _isSigned;
    const int         _signGrade;
    const int         _executeGrade;

    void _checkGradesOrThrow();

public:
    // Canonical
    Form();
    Form(const std::string& name, int signGrade, int executeGrade);
    Form(const Form& other);
    Form& operator=(const Form& other);
    ~Form();

    // Getters
    const std::string& getName() const;
    bool               getSignStatus() const;
    int                getSignGrade() const;
    int                getExecuteGrade() const;

    // Actions
    void beSigned(const Bureaucrat& b);

    // Exceptions
    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
};

std::ostream& operator<<(std::ostream& os, const Form& f);

#endif
