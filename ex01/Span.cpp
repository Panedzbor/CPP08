#include "Span.hpp"

Span::Span(unsigned int N)
:   _maxSize(N)
{}

Span::Span(const Span& source)
:   _storage(source._storage),
    _maxSize(source._maxSize)
{}

Span& Span::operator=(const Span& source)
{
    if (this == &source)
        return *this;

    _storage = source._storage;
    _maxSize = source._maxSize;

    return *this;
}

Span::~Span()
{}

void Span::addNumber(int num)
{
    if (_storage.size() == _maxSize)
        throw std::exception();
    
    _storage.push_back(num);
    std::sort(_storage.begin(), _storage.end());
}

long Span::shortestSpan() const
{
    if (_storage.size() < 2)
        throw std::exception();

    std::deque<long> spans(_storage.size());
    std::vector<long> tempStorageLong(_storage.begin(), _storage.end());
    std::adjacent_difference(tempStorageLong.begin(), tempStorageLong.end(), spans.begin());
    spans.erase(spans.begin());
    std::deque<long>::const_iterator it = std::min_element(spans.begin(), spans.end());
    
    return *it;
}

long Span::longestSpan() const
{
    if (_storage.size() < 2)
        throw std::exception();

    return static_cast<long>(_storage.back()) - _storage.front();
}