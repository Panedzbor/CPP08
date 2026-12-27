#include "easyfind.hpp"
#include <vector>
#include <iostream>
#include <deque>
#include <list>

int main()
{
    std::vector<int> vect;
    vect.push_back(1);
    vect.push_back(2);
    vect.push_back(3);
    vect.push_back(4);
    vect.push_back(5);
    // Test 1
    std::vector<int>::const_iterator iv = easyfind(vect, 3);
    if (iv == vect.end())
        std::cout << "Not found\n";
    else
        std::cout << "Found\n";
    // Test 2
    iv = easyfind(vect, 10);
    if (iv == vect.end())
        std::cout << "Not found\n";
    else
        std::cout << "Found\n";
    
    std::deque<int> deq;
    deq.push_back(1);
    deq.push_back(2);
    deq.push_back(3);
    deq.push_back(4);
    // Test 3
    std::deque<int>::const_iterator id = easyfind(deq, 3);
    if (id == deq.end())
        std::cout << "Not found\n";
    else
        std::cout << "Found\n";
    // Test 4
    id = easyfind(deq, 10);
    if (id == deq.end())
        std::cout << "Not found\n";
    else
        std::cout << "Found\n";

    std::list<int> lis;
    lis.push_back(3);
    lis.push_back(2);
    lis.push_back(3);
    lis.push_back(4);
    // Test 5
    std::list<int>::const_iterator il = easyfind(lis, 3);
    if (il == lis.end())
        std::cout << "Not found\n";
    else
        std::cout << "Found\n";
    // Test 6
    il = easyfind(lis, 10);
    if (il == lis.end())
        std::cout << "Not found\n";
    else
        std::cout << "Found\n";

    // Test 7
    vect.resize(0);
    iv = easyfind(vect, 1);
    if (iv == vect.end())
        std::cout << "Not found\n";
    else
        std::cout << "Found\n";

    return 0;
}