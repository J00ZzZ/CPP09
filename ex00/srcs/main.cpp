#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "Could not open file" << std::endl;
		return 1;
	}

	BitcoinExchange btc;
	if (btc.loadDB("data.csv") == 1)
		return 1;
	if (btc.processInput(av[1]) == 1)
		return 1;
	return 0;
}
