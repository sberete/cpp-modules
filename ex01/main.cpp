#include "iter.hpp"

int	main(void)
{
	int	arr[] = {1, 2, 3, 4, 5};
	int	len = 5;

	std::cout << "Before replace:" << std::endl;
	iter(arr, len, print<int>);
	std::cout << std::endl;

	iter(arr, len, replace<int>);

	std::cout << "After replace:" << std::endl;
	iter(arr, len, print<int>);
	std::cout << std::endl << std::endl;

	std::string	strs[] = {"Hello", "World", "CPP07"};
	int			strLen = 3;

	std::cout << "Strings:" << std::endl;
	iter(strs, strLen, print<std::string>);
	std::cout << std::endl;

	return (0);
}