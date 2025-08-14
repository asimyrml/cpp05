#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    {
        Form a("Contract", 42, 42);
        Form b(a);
        Form c = b;

        std::cout << "a: " << a << std::endl;
        std::cout << "b: " << b << std::endl;
        std::cout << "c: " << c << std::endl;
    }

    std::cout << "----" << std::endl;

    try {
        Form a("A", 151, 149);
        std::cout << a << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Form A err: " << e.what() << std::endl;
    }

    try {
        Form b("B", 0, 42);
        std::cout << b << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Form B err: " << e.what() << std::endl;
    }

    std::cout << "----" << std::endl;

    try {
        Bureaucrat s1("Student1", 1);
        std::cout << s1 << std::endl;

        Form c1("C1", 1, 2);
        Form c2("C2", 90, 150);
        std::cout << c1 << std::endl;
        std::cout << c2 << std::endl;

        s1.signForm(c1);
        s1.signForm(c2);
        s1.signForm(c1);

        std::cout << c1 << std::endl;
        std::cout << c2 << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Signing block err: " << e.what() << std::endl;
    }

    std::cout << "----" << std::endl;

    try {
        Bureaucrat s2("Student2", 150);
        std::cout << s2 << std::endl;

        Form c3("C3", 1, 2);
        std::cout << c3 << std::endl;

        s2.signForm(c3);
        std::cout << c3 << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Low grade signing err: " << e.what() << std::endl;
    }

    return 0;
}
