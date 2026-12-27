#include "MutantStack.hpp"
#include <iostream>
#include <list>
#include <string>
#include <vector>

int subject_main();

int main()
{
    std::cout << "=== Subject main ===\n";
    subject_main();
    
    std::cout << "\n=== Custom main ===\n";

    MutantStack< std::string, std::vector<std::string> > mstack; 
    
    mstack.push("Hello"); 
    mstack.push("World");
    mstack.push("I");
    mstack.push("Love");
    mstack.push("42");
    mstack.push("!");
    
    MutantStack< std::string, std::vector<std::string> >::const_iterator it = mstack.begin();

    std::cout << *it << mstack.top() << "\n";

    MutantStack< std::string, std::vector<std::string> > mstack_copy(mstack);
    MutantStack< std::string, std::vector<std::string> >::const_iterator itc = mstack.begin();
    MutantStack< std::string, std::vector<std::string> >::const_iterator itce = mstack.end();

    while (itc != itce)
    {
        std::cout << *itc << "\n"; 
        ++itc;
    }
    
    std::cout << "size: " << mstack.size() << "\n";

    std::cout << "top: " << mstack.top() << "\n";

    mstack_copy.pop();
    mstack_copy.pop();
    mstack_copy.pop();
    mstack_copy.pop();

    std::cout << "stack after popping:\n";
    itc = mstack_copy.begin();
    while (itc != mstack_copy.end())
    {
        std::cout << *itc << "\n"; 
        ++itc;
    }
    
    return 0;
}