#ifndef ITER_HPP
    #define ITER_HPP

#include <iostream>

template < typename T >
void iter(const T* array, int len, void (*func)(T const &))
{
    for (int i = 0; i < len; i++)
        func(array[i]);
}

template < typename T >
void iter(T* array, int len, void (*func)(T &))
{
    for (int i = 0; i < len; i++)
        func(array[i]);
}

template <typename T>
void print(T &x)
{
	std::cout << x << std::endl;
}

template <typename T>
void replace(T &x)
{
	x = 42;
}

#endif