
#ifndef BIGINT_HPP
# define BIGINT_HPP

# include <iostream>
# include <string>

class bigint {

	private:
		std::string	_num;
	public:
		bigint(void);
		bigint(unsigned int num);
		bigint(const bigint& other);
		bigint& operator=(const bigint& other);
		~bigint(void);

		std::string	getNum(void) const;

		bigint	operator+(const bigint& other);
		bigint	operator+(unsigned int num);

		bigint& operator+=(const bigint& other);
		bigint&	operator+=(unsigned int num);

		bigint&	operator++(void);
		bigint	operator++(int);

		bigint	operator<<(unsigned int num);
		bigint	operator<<(const bigint& other);

		bigint&	operator<<=(unsigned int num);
		bigint&	operator<<=(const bigint& other);

		bigint	operator>>(unsigned int num);
		bigint	operator>>(const bigint& other);

		bigint&	operator>>=(unsigned int num);
		bigint&	operator>>=(const bigint& other);

		bool	operator==(const bigint& other);
		bool	operator!=(const bigint& other);

		bool	operator<(const bigint& other);
		bool	operator>(const bigint& other);

		bool	operator<=(const bigint& other);
		bool	operator>=(const bigint& other);
};

std::ostream& operator<<(std::ostream& output, const bigint& bigint);

#endif
