#ifndef CPP_SERIALIZER_HPP
#define CPP_SERIALIZER_HPP

#include <stdint.h>

typedef struct Data {
    int a;
    int b;
} Data;

class Serializer {
private:
    Serializer();

    Serializer(const Serializer &other);

    Serializer &operator=(const Serializer &other);

    ~Serializer();

public:
    static uintptr_t serialize(Data *ptr);

    static Data *deserialize(uintptr_t raw);
};

#endif //CPP_SERIALIZER_HPP
