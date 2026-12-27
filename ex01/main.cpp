#include "Span.hpp"
#include <iostream>
#include <ctime>
#include <climits>

int subject_main(); 

#define NUMBERS_AMOUNT 100000
#define CUSTOM_RANGE {0, 10, 4, -3}

int main()
{
    subject_main();

    std::cout << "\n=== Custom test ===\n\n";
    {
        int array[] = CUSTOM_RANGE;
        size_t size = sizeof(array) / sizeof(array[0]);
        std::vector<int> vect;
        for (size_t i = 0; i < size; ++i)
            vect.push_back(array[i]);
        std::cout << "Vector of " << size << " elements\n";
        Span spanA(size);
        spanA.addNumber(vect.begin(), vect.end());
        std::cout << "Shortest span: " << spanA.shortestSpan() << "\n";
        std::cout << "Longest span: " << spanA.longestSpan() << "\n\n";
    }

    std::cout << "=== Big data test ===\n\n";
    {
        std::vector<int> inputVector;
        std::deque<int> inputDeque;
        for (int i = -100; i < NUMBERS_AMOUNT - 100; ++i)
        {
            inputVector.push_back(i);
            if (std::time(NULL) % 2)
                inputDeque.push_back(i);
            else
                inputDeque.push_front(i);
        }

        std::cout << "Vector of " << NUMBERS_AMOUNT << " elements\n";
        Span spanV(NUMBERS_AMOUNT);
        spanV.addNumber(inputVector.begin(), inputVector.end());
        std::cout << "Shortest span: " << spanV.shortestSpan() << "\n";
        std::cout << "Longest span: " << spanV.longestSpan() << "\n\n";
        
        std::cout << "Deque of " << NUMBERS_AMOUNT << " elements\n";
        Span spanD(NUMBERS_AMOUNT);
        spanD.addNumber(inputDeque.begin(), inputDeque.end());
        std::cout << "Shortest span: " << spanD.shortestSpan() << "\n";
        std::cout << "Longest span: " << spanD.longestSpan() << "\n";
    }

    std::cout << "\n=== Oversize data test ===\n";
    {
        try
        {
            std::vector<int> oversize;
            Span spanO(1);
            
            for (int i = -100; i < NUMBERS_AMOUNT - 100; ++i)
                oversize.push_back(i);
            
            spanO.addNumber(oversize.begin(), oversize.end());
            std::cout << "Shortest span: " << spanO.shortestSpan() << "\n";
            std::cout << "Longest span: " << spanO.longestSpan() << "\n";
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }
    }

    std::cout << "\n=== Other edge cases test ===\n\n";
    {
        std::cout << "- Empty range -\n";
        try
        {
            std::vector<int> empty;
            Span spanE(10);
            
            spanE.addNumber(empty.begin(), empty.end());
            std::cout << "Shortest span: " << spanE.shortestSpan() << "\n";
            std::cout << "Longest span: " << spanE.longestSpan() << "\n";
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }

        std::cout << "- One value range -\n";
        try
        {
            std::vector<int> oneval;
            oneval.push_back(1);
            Span spanE(10);
            
            spanE.addNumber(oneval.begin(), oneval.end());
            std::cout << "Shortest span: " << spanE.shortestSpan() << "\n";
            std::cout << "Longest span: " << spanE.longestSpan() << "\n";
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }

        std::cout << "- Int min & int max -\n";
        
        std::vector<int> vLim;
        vLim.push_back(0);
        vLim.push_back(INT_MAX);
        vLim.push_back(INT_MIN);
        Span spanL(10);
        
        spanL.addNumber(vLim.begin(), vLim.end());
        std::cout << "Shortest span: " << spanL.shortestSpan() << "\n";
        std::cout << "Longest span: " << spanL.longestSpan() << "\n";
    }
    return 0;
}