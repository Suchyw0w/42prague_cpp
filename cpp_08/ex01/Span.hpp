#ifndef CPP_SPAN_HPP
#define CPP_SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>

class Span {
public:
    Span(void);

    Span(unsigned int N);

    Span(Span const &other);

    Span &operator=(Span const &other);

    ~Span();

private:
    std::vector<int> _content;
    unsigned int _N;
public:
    class OutOfCapacityException : public std::exception {
    public :
        const char *what() const throw() {
            return "Out of Capacity!";
        }
    };

    class NoSpanPossibleException : public std::exception {
    public :
        const char *what() const throw() {
            return "No span possible!";
        }
    };

    void addNumber(int n);

    unsigned int shortestSpan(void);

    unsigned int longestSpan(void);

    void fillSpan(std::vector<int> vector);
};

#endif //CPP_SPAN_HPP
