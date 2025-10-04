#ifndef CPP_BRAIN_HPP
#define CPP_BRAIN_HPP

#include <iostream>

class Brain {
public:
    Brain(void);

    Brain(const Brain &other);

    Brain &operator=(const Brain &other);

    ~Brain(void);

protected:
    std::string _ideas[100];

public:
    void setIdea(const std::string &idea, int i);

    std::string getIdea(int i) const;
};

#endif //CPP_BRAIN_HPP
