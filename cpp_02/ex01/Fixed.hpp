#ifndef CPP_FIXED_HPP
#define CPP_FIXED_HPP
# include <iostream>
# include <cmath>

class Fixed {

private :
    int					_val;
    static const int	_bits = 8;

public :
    Fixed ();
    Fixed (const int num);
    Fixed (const float num);
    Fixed (const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();

    int getRawBits(void) const;
    void setRawBits(int const raw);
    float	toFloat(void) const;
    int		toInt(void) const;
};

std::ostream &operator<<(std::ostream &o, Fixed const &nb);

#endif //CPP_FIXED_HPP
