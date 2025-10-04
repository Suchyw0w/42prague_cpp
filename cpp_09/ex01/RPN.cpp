#include "RPN.hpp"

bool isCorrectSymbol(char element) {
    if (element == '+' || element == '-' || element == '/' || element == '*')
        return (true);
    return (false);
}

bool isValidInput(std::string stringy) {
    int digitCount = 0;
    int signCount = 0;

    if (isCorrectSymbol(stringy[0]) || isCorrectSymbol(stringy[1]))
        return (true);
    for (std::string::iterator iter = stringy.begin(); iter != stringy.end(); iter++) {
        if (isdigit(*iter) && *(iter + 1) && isdigit(*(iter + 1)))
            return (true);
        if (!isdigit(*iter) && !isCorrectSymbol(*iter) && !(*iter == ' '))
            return (true);
        if (isdigit(*iter))
            digitCount++;
        if (isCorrectSymbol(*iter))
            signCount++;
    }
    if (digitCount - signCount != 1 || digitCount == 1)
        return (true);
    return (false);
}

int operation(char operation, int first, int second, bool &error) {
    if (operation == '+')
        return (first + second);
    if (operation == '-')
        return (second - first);
    if (operation == '*')
        return (first * second);
    if (operation == '/') {
        if (first == 0) {
            error = true;
            return 0;
        }
        return (second / first);
	}
    return -1;
}

bool reversePolishNotation(std::string stringy) {
    int oldTop = 1;
    int result = -2;
	bool error = false;
    std::stack<int> data;

    for (std::string::iterator it = stringy.begin(); it != stringy.end(); it++) {
        while (*it == ' ' && it + 1 != stringy.end())
            it++;
        if (it + 1 == stringy.end() && *(stringy.end() - 1) == ' ')
            break;
        if (!isCorrectSymbol(*it))
            data.push(atoi(&*it));
        else if (isCorrectSymbol(*it)) {
            if (data.size() < 2)
                return (false);
            oldTop = data.top();
            data.pop();
            result = operation(*it, oldTop, data.top(), error);
			if (error) {
                std::cerr << "Error: Division by zero" << std::endl;
                return (false);
            }
            data.top() = result;
        }
    }
    if (data.size() != 1)
        return (false);
    std::cout << "Result: " << data.top() << std::endl;
    return (true);
}