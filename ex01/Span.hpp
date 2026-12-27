#pragma once

#include <vector>
#include <exception>
#include <algorithm>
#include <numeric>
#include <deque>
#include <iterator>

class Span {
    public:
        Span(unsigned int N);
        Span(const Span& source);
        Span& operator=(const Span& source);
        ~Span();

        void addNumber(int num);
        long shortestSpan() const;
        long longestSpan() const;

        template <typename some_iterator>
        void addNumber(some_iterator begin, some_iterator end)
        {
            size_t size = std::distance(begin, end);
            if (size + _storage.size() > _maxSize)
                throw std::exception();
            
            _storage.insert(_storage.end(), begin, end);
            std::sort(_storage.begin(), _storage.end());
        }
    
    private:
        std::vector<int> _storage;
        unsigned int _maxSize;
};