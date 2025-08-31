#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template<typename T>
class Array
{
    private:
        T* _elements;
        unsigned int _size;

    public:
    Array(): _size(0), _elements(NULL)
    {
    };

    Array(unsigned int n): _size(n)
    {
        if (n == 0)
            _elements = NULL;
        else
            _elements = new T[n];
    }

    Array(const Array &copy): _size(copy._size)
    {
        if (_size == 0)
            _elements = NULL;
        else
            _elements = new T[_size];
            for(unsigned int i = 0; i < copy._size ; i++)
            {
                _elements[i] = copy._elements[i];
            }
    };
    Array &operator= (const Array &other)
    {
        if (this != &other)
        {
            delete [] _elements;
            _size = other._size;
            if (_size == 0)
                _elements = (NULL);
            _size = other._size;
            else 
            {
                _elements = new T[other._size];
                for (unsigned int i = 0 ; i < other._size ; i++)
                {
                    _elements[i] = other._elements[i];
                }
            }
        }
        return (*this);
    }
    T &operator[](unsigned int index)
    {
        if (index >= _size)
            throw std::exception();
        return (_elements[index]);
    };
    virtual ~Array()
    {
        delete [] _elements;
    }
    unsigned int size()const
    {
        return (_size);
    };
};

#endif