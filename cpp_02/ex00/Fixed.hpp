#ifndef CPP_FIXED_HPP
#define CPP_FIXED_HPP

# include <iostream>

class Fixed
{
	private:
		int _val;
		static const int _bits = 8;

	public:
		Fixed();
		Fixed(const Fixed &);
		~Fixed();
		Fixed &operator=(const Fixed &);
		
		int getRawBits() const;
		void setRawBits(int const raw);
};

#endif //CPP_FIXED_HPP
