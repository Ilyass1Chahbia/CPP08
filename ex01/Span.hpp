#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <stdexcept>
#include <algorithm>
#include <limits>

class Span
{
private:
    unsigned int        _maxSize;
    std::vector<int>    _data;

public:
    Span(unsigned int n);
    Span(const Span& other);
    ~Span();
    Span& operator=(const Span& other);

    void addNumber(int n);

    template <typename InputIterator>
    void addRange(InputIterator first, InputIterator last)
    {
        if (_data.size() + std::distance(first, last) > _maxSize)
            throw std::overflow_error("Span is full: cannot add range");
        _data.insert(_data.end(), first, last);
    }

    int shortestSpan() const;
    int longestSpan() const;
};

#endif
