#ifndef CPP_SCALARCONVERTER_HPP
#define CPP_SCALARCONVERTER_HPP

#include <iostream>
#include <cstdlib>
#include <cmath>
#include <climits>

#define INVALID        0
#define CHAR        1
#define INT            2
#define FLOAT        3
#define DOUBLE        4

class ScalarConverter {
private:
    ScalarConverter();

    ScalarConverter(const ScalarConverter &other);

    ScalarConverter &operator=(const ScalarConverter &other);

    ~ScalarConverter();

public:
    static void convert(std::string input);
};

#endif //CPP_SCALARCONVERTER_HPP
