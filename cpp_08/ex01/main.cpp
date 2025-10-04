#include "Span.hpp"

int main(void) {
    srand(time(NULL));
    std::cout << std::string(60, '-') << std::endl;
    std::cout << "Creating an empty span and try adding 10" << std::endl;
    try {
        Span mySpan;
        mySpan.addNumber(10);
    }
    catch (const std::exception &e) {
        std::cerr << e.what() << '\n';
    }
    std::cout << std::string(60, '-') << std::endl;
    std::cout << "span with size of 10 and try adding values until it runs out of capacity" << std::endl;
    try {
        Span mySpan(10);
        for (int i = 0; i < 11; i++) {
            std::cout << "adding " << i << ": ";
            mySpan.addNumber(i);
            std::cout << "success" << std::endl;
        }
    }
    catch (const std::exception &e) {
        std::cerr << e.what() << '\n';
    }
    std::cout << std::string(60, '-') << std::endl;
    std::cout << "span with size of 50 and assign random values + check for longest and shortest span" << std::endl;
    try {
        Span mySpan(50);
        for (int i = 0; i < 25; i++) {
            int nbr = rand() % 100 + 1;
            mySpan.addNumber(nbr - 100);
            std::cout << "num: " << nbr - 100 << std::endl;
        }
        std::cout << "longest: " << mySpan.longestSpan() << std::endl;
        std::cout << "shortest: " << mySpan.shortestSpan() << std::endl;
    }
    catch (const std::exception &e) {
        std::cerr << e.what() << '\n';
    }
    std::cout << std::string(60, '-') << std::endl;
    std::cout << "span with size of 25000 and assign random values + check for longest and shortest" << std::endl;
    try {
        Span mySpan(25000);
        for (int i = 0; i < 25000; i++) {
            int nbr = (rand() % 10000000) + 1;;
            mySpan.addNumber(nbr);
        }
        std::cout << "longest: " << mySpan.longestSpan() << std::endl;
        std::cout << "shortest: " << mySpan.shortestSpan() << std::endl;
    }
    catch (const std::exception &e) {
        std::cerr << e.what() << '\n';
    }
    std::cout << std::string(60, '-') << std::endl;
    std::cout << "span with no elements" << std::endl;
    try {
        Span mySpan;
        std::cout << "longest: " << mySpan.longestSpan() << std::endl;
        std::cout << "shortest: " << mySpan.shortestSpan() << std::endl;
    }
    catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }
    std::cout << std::string(60, '-') << std::endl;
    std::cout << "MAXINT and MININT" << std::endl;
    try {
        Span mySpan(2);
        mySpan.addNumber(2147483647);
        mySpan.addNumber(-2147483648);
        std::cout << "longest: " << mySpan.longestSpan() << std::endl;
        std::cout << "shortest: " << mySpan.shortestSpan() << std::endl;
    }
    catch (const std::exception &e) {
        std::cerr << e.what() << '\n';
    }
    std::cout << std::string(60, '-') << std::endl;
    std::cout << "fillspan function" << std::endl;
    try {
        std::vector<int> vector;
        Span mySpan(100);
        for (int i = 0; i < 100; i++)
            vector.push_back(i);
        mySpan.fillSpan(vector);
    }
    catch (const std::exception &e) {
        std::cerr << e.what() << '\n';
    }
}