#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cstring>
#include <sstream>
#include <fstream>
#include <map>

class BitcoinExchange
{
	private:
		std::map<std::string, float> _data;
		BitcoinExchange(BitcoinExchange &);
		BitcoinExchange &operator=(const BitcoinExchange &);

	public:
		BitcoinExchange();
		~BitcoinExchange();


		int loadDB(const std::string &);
		int processInput(const std::string &);
		float getRate(const std::string &date);

};

#endif
