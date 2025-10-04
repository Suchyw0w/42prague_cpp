#ifndef CPP_RPN_HPP
#define CPP_RPN_HPP

#include <iostream>
#include <stdlib.h> 
#include <fstream>
#include <stack>

bool isCorrectSymbol(char element);

bool isValidInput(std::string stringy);

int operation(char operation, int first, int second, bool &error);

bool reversePolishNotation(std::string stringy);

#endif //CPP_RPN_HPP
