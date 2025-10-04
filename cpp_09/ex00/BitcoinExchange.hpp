#ifndef CPP_BITCOINEXCHANGE_HPP
#define CPP_BITCOINEXCHANGE_HPP

#include <iostream>
#include <fstream>
#include <cstdlib> 
#include <map>

#define MAP std::map<std::string,double>

class BitcoinExchange {
private:
    std::map<std::string, double> _database;

public:
    BitcoinExchange();

    BitcoinExchange(std::string database, std::string inputFile);

    BitcoinExchange(const BitcoinExchange &other);

    BitcoinExchange &operator=(const BitcoinExchange &other);

    ~BitcoinExchange();

    void addToMap(std::string date, double rate);

    void parseTheFile(std::string input);

    void printOutput(std::string date, double value);

    bool invalidDate(std::string date);

    bool invalidValue(double value);

    bool ifWrongFormat(std::string line);

    bool wrongFirstLine(std::ifstream &inputFile, std::string &line);
};

bool isValidFile(std::string stringy);

#endif //CPP_BITCOINEXCHANGE_HPP
