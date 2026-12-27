#include "MutantStack.hpp"
#include <iostream>
#include <list>

int subject_main()
{
    MutantStack<int> mstack; 
    std::list<int> ls;
    
    mstack.push(5); 
    ls.push_back(5);
    
    mstack.push(17); 
    ls.push_back(17);
    
    std::cout << mstack.top() << " " << ls.back() << std::endl;
    
    mstack.pop(); 
    ls.pop_back();
    
    std::cout << mstack.size() << " " << ls.size() << std::endl;
    
    mstack.push(3); 
    ls.push_back(3);
    
    mstack.push(5); 
    ls.push_back(5);
    
    mstack.push(737); 
    ls.push_back(737);
    //[...]
    mstack.push(0); 
    ls.push_back(0);
    
    MutantStack<int>::iterator it = mstack.begin(); 
    std::list<int>::iterator il = ls.begin();
    
    MutantStack<int>::iterator ite = mstack.end(); 
    std::list<int>::iterator ile = ls.end();
    
    ++it; ++il;
    --it; --il;
    
    while (it != ite && il != ile)
    {
        std::cout << *it << " " << *il << std::endl;
        ++it; ++il;
    }
    
    std::stack<int> s(mstack); 
    std::stack<int, std::list<int> > sa(ls);
    
    return 0;
}