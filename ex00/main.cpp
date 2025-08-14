#include "Bureaucrat.hpp"

int main() {
    {
        Bureaucrat a("MAIN", 150);
        Bureaucrat b(a);
        Bureaucrat c = b;

        std::cout << "a: " << a << std::endl;
        std::cout << "b: " << b << std::endl;
        std::cout << "c: " << c << std::endl;
    }

    std::cout << "----" << std::endl;

    try {
        Bureaucrat x("TooLow", 151);
        std::cout << x << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Create err: " << e.what() << std::endl;
    }

    try {
        Bureaucrat y("TooHigh", 0);
        std::cout << y << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Create err: " << e.what() << std::endl;
    }

    std::cout << "----" << std::endl;

    try {
        Bureaucrat top("Top", 1);
        std::cout << top << std::endl;
        top.incrementGrade();
        std::cout << top << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Inc err: " << e.what() << std::endl;
    }

    try {
        Bureaucrat low("Low", 150);
        std::cout << low << std::endl;
        low.decrementGrade();
        std::cout << low << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Dec err: " << e.what() << std::endl;
    }

    // Normal akış
    try {
        Bureaucrat m("Mid", 10);
        std::cout << m << std::endl;
        m.decrementGrade();
        std::cout << m << std::endl;
        m.incrementGrade();
        std::cout << m << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Flow err: " << e.what() << std::endl;
    }

    return 0;
}
