#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter &other) {
    (void) other;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) {
    (void) other;
    return (*this);
}

ScalarConverter::~ScalarConverter() {}

static int findChar(std::string input, char c) {
    int amount = 0;
    for (std::string::const_iterator it = input.begin(); it != input.end(); ++it)
        if (*it == c)
            amount++;
    return (amount);
}

static bool strIterator(std::string stringy, int(*func)(int c)) {
    for (std::string::const_iterator it = stringy.begin(); it != stringy.end(); ++it) {
        if (!(*func)(*it))
            return (false);
    }
    return (true);
}

static void isPseudo(std::string input) {
    if (input.compare("nan") == 0 || input.compare("+inf") == 0 || input.compare("-inf") == 0) {
        std::cout << "char:    " << "impossible" << std::endl;
        std::cout << "int:     " << "impossible" << std::endl;
        std::cout << "float:    " << input << "f" << std::endl;
        std::cout << "double:   " << input << std::endl;
        exit(0);
    }
}

static int isnumber(int c) {
    return (std::isdigit(static_cast<unsigned char>(c)) != 0 || c == '.');
}

static int checkDouble(int c) {
    if (!isnumber(c) && c != '.')
        return (false);
    return (true);
}

static int checkFloat(int c) {
    if (!isnumber(c) && c != '.' && c != 'f')
        return (false);
    return (true);
}

static bool detectChar(std::string input) {
    if (input.size() == 1) {
        if (isascii(input[0]) && !isnumber(input[0]))
            return (true);
    }
    return (false);
}

static bool detectInt(std::string input) {
    if (input[0] == '-' || input[0] == '+')
        input = input.substr(1);
    if (strIterator(input, isnumber))
        return (true);
    return (false);
}

static bool detectFloat(std::string input) {
    if (input[0] == '-' || input[0] == '+')
        input = input.substr(1);
    if ((findChar(input, '.') == 1 && (findChar(input, 'f') == 1 && input[input.size() - 1] == 'f') &&
            strIterator(input, checkFloat))) {
        if ((input[0] != '.' && input[input.size() - 1] != '.') && input[input.find('.') + 1] != 'f')
            return (true);
    }
    return (false);
}

static bool detectDouble(std::string input) {
    if (input[0] == '-' || input[0] == '+')
        input = input.substr(1);
    if (findChar(input, '.') == 1 && strIterator(input, checkDouble)) {
        if (input[0] != '.' && input[input.size() - 1] != '.')
            return (true);
    }
    return (false);
}

static int isValidType(std::string input) {
    if (input.size() == 0)
        return (INVALID);
    if (detectChar(input))
        return (CHAR);
    if (detectInt(input))
        return (INT);
    if (detectFloat(input))
        return (FLOAT);
    if (detectDouble(input))
        return (DOUBLE);
    return (INVALID);
}

static void castChar(std::string input, double value) {
    if (isValidType(input) == CHAR)
        std::cout  << "char:    " << "'" << static_cast<char>(input[0]) << "'" << std::endl;
    else if (value > 32 && value <= 126)
        std::cout  << "char:    " << "'" << static_cast<char>(value) << "'" << std::endl;
    else
        std::cout  << "char:    " << "non displayable" << std::endl;
}

static void castInt(std::string input, double value) {
    if (detectChar(input) == CHAR)
        std::cout  << "int:      " << static_cast<int>(input[0]) << std::endl;
    else if (value >= INT_MIN && value <= INT_MAX)
        std::cout  << "int:      " << static_cast<int>(value) << std::endl;
    else
        std::cout  << "int:      " << "impossible" << std::endl;
}

static void castFloat(std::string input, double value) {

    if (isValidType(input) == FLOAT)
        std::cout  << "float:    " << input << std::endl;
    else if (isValidType(input) == DOUBLE)
        std::cout  << "float:    " << input << "f" << std::endl;
    else if (isValidType(input) == INT)
        std::cout  << "float:    " << value << ".0f" << std::endl;
    else if (isValidType(input) == CHAR)
        std::cout  << "float:    " << static_cast<int>(input[0]) << ".0f" << std::endl;
    else
        std::cout  << "float:    " << "impossible" << std::endl;
}

static void castDouble(std::string input, double value) {
    if (isValidType(input) == INT)
        std::cout  << "double:   " << value << ".0" << std::endl;
    else if (isValidType(input) == DOUBLE)
        std::cout  << "double:   " << input << std::endl;
    else if (isValidType(input) == FLOAT)
        std::cout  << "double:   " << input.substr(0, input.size() - 1) << std::endl;
    else if (isValidType(input) == CHAR)
        std::cout  << "double:   " << static_cast<int>(input[0]) << ".0" << std::endl;
    else
        std::cout  << "double:   " << "impossible" << std::endl;
}

void ScalarConverter::convert(std::string input) {
    char *stringy;
    double value;

    isPseudo(input);
    if (isValidType(input) == INVALID)
        std::cout << "INVALID INPUT" << std::endl;
    value = strtod(input.c_str(), &stringy);
    castChar(input, value);
    castInt(input, value);
    castFloat(input, value);
    castDouble(input, value);

}