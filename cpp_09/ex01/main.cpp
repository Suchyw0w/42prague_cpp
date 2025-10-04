#include "RPN.hpp"

int main(int argc, char **argv) {
    if (argc != 2) {
        std::cout << "wrong amount of arguments";
        return (-1);
    }
    std::string stringy(argv[1]);
    if (isValidInput(stringy)) {
        std::cout << "invalid Input!";
        return (-1);
    }
    if (!reversePolishNotation(stringy)) {
        std::cout << "invalid RPN!";
        return (-1);
    }
    return (0);
}