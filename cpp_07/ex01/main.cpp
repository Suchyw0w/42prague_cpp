#include "iter.hpp"

int main() {
    int numbers[5] = {69, 420, 21, 42, 999};
    std::string strings[5] = {"Suchy", "PHeleb", "Naomi", "Mariia", "Eudald"};
    //--------------------LENGTH--------------------//
    int length = 5;

    std::cout << "iter() applies ptr to function on every element of the int array" << std::endl;
    iter(numbers, length, printInt);

    std::cout << "iter() applies ptr to function on every element of the string array" << std::endl;
    iter(strings, length, printStr);

    std::cout << "iter() printing custom message x times of string array len" << std::endl;
    iter(strings, length, printMsg);

    for (int i = 0; i < length; i++) {
        std::cout << strings[i] << std::endl;
    }
}