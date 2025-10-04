#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange(){}

BitcoinExchange::BitcoinExchange(std::string _dataBase, std::string input)
{
    std::ifstream	data(_dataBase.c_str());
    std::string		line;
    std::string		date;
    double			rate;
    char 			*str;
    if (data.is_open())
    {
        while(std::getline(data, line))
        {
            if(line.compare("date,exchange_rate") == 0)
                continue;
            date = line.substr(0, 10);
            rate = std::strtod(line.substr(line.find(',') + 1, line.size() - line.find(',')).c_str(), &str);
            addToMap(date, rate);
        }
    }
    else
    {
        std::cout << "No Database!" << std::endl;
        return ;
    }
    parseTheFile(input);
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) {
    *this = other;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
    _database = other._database;
    return (*this);
}

BitcoinExchange::~BitcoinExchange(){}

static int isnumber(int c) {
    return (std::isdigit(static_cast<unsigned char>(c)) != 0 || c == '.');
}

void	BitcoinExchange::addToMap(std::string date, double rate)
{
    _database.insert(std::make_pair(date, rate));
}

bool	isValidFile(std::string stringy)
{
    if (stringy.substr(stringy.find('.')+1).compare("csv") == 0 || stringy.substr(stringy.find('.')+1).compare("txt") == 0)
        return (true);
    return (false);
}

void	BitcoinExchange::parseTheFile(std::string input)
{
    std::ifstream	inputFile(input.c_str());
    std::string		line;
    std::string		date;
    double			value;
    char			*str;

    if (inputFile.is_open())
    {
        if (wrongFirstLine(inputFile, line))
            return ;
        while(std::getline(inputFile, line))
        {
            if(line.compare("date | value") == 0)
                continue;
            date = line.substr(0,10);
            if (invalidDate(date))
                continue;
            value = std::strtod(line.substr(line.find('|')+1).c_str(), &str);
            if (invalidValue(value))
                continue;
            if (line.size() < 14 || ifWrongFormat(line))
            {
                std::cout << "Error: bad input";
                std::cout << " => " << line << std::endl;
                continue;
            }
            printOutput(date, value);
        }
    }
    else
    {
        std::cout << "something went wrong";
        return ;
    }
}

void	BitcoinExchange::printOutput(std::string date, double value)
{
    if(_database.find(date) != _database.end())
    {
        std::cout << date << " => ";
        std::cout << value << " = ";
        std::cout << value * _database.find(date)->second << std::endl;
    }
    else
    {
        std::pair<MAP::iterator, bool>  index;
        index = _database.insert(std::make_pair(date,1));
        MAP::iterator tmp = index.first;
        if(index.first != _database.begin())
        {
            std::cout << date << " => ";
            std::cout << value << " = ";
            std::cout << value * _database.find((*(--tmp)).first)->second << std::endl;
        }
        else
        {
            std::cout <<"Error: bad input";
            std::cout << " => " << date << std::endl;
        }
        _database.erase(date);
    }
}

bool	BitcoinExchange::invalidDate(std::string date)
{
    int	year	= std::strtod(date.substr(0,4).c_str(), NULL);
    int	month	= std::strtod(date.substr(5,2).c_str(), NULL);
    int	day		= std::strtod(date.substr(8,2).c_str(), NULL);

    if ((date.size() != 10)  || year < 2009 || month < 1 || day < 1
        ||  year > 2023 || month > 12 || (!(month%2) && day > 30)
        || ((month%2) && day > 31) || day > 31 || (month == 2 && day > 28))
    {
        std::cout << "Error: bad input";
        std::cout << " => " << date << std::endl;
        return (true);
    }
    return (false);
}

bool	BitcoinExchange::invalidValue(double value)
{
    if (value < 0)
    {
        std::cout <<"Error: not a positive number" << std::endl;
        return (true);
    }
    if (value > 1000)
    {
        std::cout << "Error: too large number" << std::endl;
        return (true);
    }
    return (false);
}

static int noGarbageInDouble(int c)
{
    if (!isnumber(c) && c != '.')
        return (false);
    return (true);
}

static bool strCheck(std::string stringy, int(*func)(int c))
{
    for (std::string::const_iterator it = stringy.begin(); it != stringy.end(); ++it)
    {
        if (!(*func)(*it))
            return(false);
    }
    return(true);
}

static int findChar(std::string input, char c)
{
    int amount = 0;
    for (std::string::const_iterator it = input.begin(); it != input.end(); ++it)
        if (*it == c)
            amount++;
    return (amount);
}

static bool	detectDouble(std::string input)
{
    if(input[0] == '-' || input[0] == '+')
        input = input.substr(1);
    if (findChar(input,'.') == 1 && strCheck(input, noGarbageInDouble))
    {
        if (input[0] != '.' && input[input.size() - 1] != '.')
            return (true);
    }
    return (false);
}
static bool detectInt(std::string input)
{
    if(input[0] == '-' || input[0] == '+')
        input = input.substr(1);
    if (strCheck(input, isnumber))
        return (true);
    return (false);
}

bool	BitcoinExchange::ifWrongFormat(std::string line)
{
    std::string	year	= line.substr(0,4);
    std::string	month	= line.substr(5,2);
    std::string	day		= line.substr(8,2);
    std::string value	= line.substr(13);
    if(strCheck(year, isnumber) && (line.substr(4,1).compare("-") == 0)
       && strCheck(month, isnumber) && (line.substr(7,1).compare("-") == 0)
       && strCheck(day, isnumber) && (line.substr(10,3).compare(" | ") == 0)
       && (detectDouble(value) || detectInt(value)))
        return (false);
    return (true);
}

bool	BitcoinExchange::wrongFirstLine(std::ifstream &inputFile, std::string &line)
{
    std::getline(inputFile, line);

    if (line.compare("date | value"))
    {
        std::cout << "file has incorrect format";
        std::cout << "file must start with: ";
        std::cout << "\"date | value\"" << std::endl << std::endl;
        inputFile.close();
        return (true);
    }
    return (false);
}
