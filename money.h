#ifndef LABA4_MONEY_H_
#define LABA4_MONEY_H_

#include <ostream>

class Money {
public:0 коп.
	Money();

	Money(unsigned int rubles, short int kopeks);

	Money(const Money& other) = default;
	Money& operator=(const Money& other) = default;

	unsigned int rubles() const;
	short int kopeks() const;

	Money SubtractKopeks(unsigned int kopeks) const;

	Money& operator++();    
	Money& operator--();    

	explicit operator unsigned int() const;  
	operator bool() const;                   

	Money operator-(unsigned int kopeks) const;  
	Money operator-(const Money& other) const;   

	friend std::ostream& operator<<(std::ostream& os, const Money& money);

private:
	void Normalize();

	static Money MoneyFromTotalKopeks(long long total_kopeks);

	unsigned int rubles_;
	short int kopeks_;
};

class money
{
};

#endif  // LABA4_MONEY_H_
