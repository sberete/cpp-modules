#ifndef ARRAY_HPP
    # define ARRAY_HPP

# include <iostream>
# include <exception>

template <typename T>
class Array
{
	public:
		Array() : _array(NULL), _n(0){}

		Array(unsigned int n) : _array(new T[n]()), _n(n) {}

		Array(Array const & src) : _array(NULL), _n(0) { *this = src; }

		Array &operator=(Array const & rhs)
		{
			if (this != &rhs)
			{
				delete[] _array;
				_n = rhs._n;
				if (_n > 0)
				{
					_array = new T[_n]();
					for (unsigned int i = 0; i < _n; i++)
						_array[i] = rhs._array[i];
				}
				else
					_array = NULL;
			}
			return (*this);
		}

		~Array() { delete[] _array; }

		T &operator[](unsigned int index)
		{
			if (index >= _n)
				throw OutOfBoundsException();
			return _array[index];
		}

		T const &operator[](unsigned int index) const
		{
			if (index >= _n)
				throw OutOfBoundsException();
			return _array[index];
		}

		unsigned int size() const { return _n; }

    class OutOfBoundsException : public std::exception
    {
        public:
            virtual const char *what() const throw() { return ("Index out of bounds"); }
    };

	private:
		T* _array;
		unsigned int _n;
};

#endif