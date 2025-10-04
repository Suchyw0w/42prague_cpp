#include "BitcoinExchange.hpp"

int main(int argc, char **argv) {
    if (argc != 2) {
        std::cout << "could not open file." << std::endl;
        return (-1);
    }
    if (!isValidFile(argv[1])) {
        std::cout << "invalid file." << std::endl;
        return (-1);
    }
    BitcoinExchange btc("data.csv", argv[1]);
    return 0;
}