/* C++20 introduces the keyword consteval, which is used to indicate that a 
function must evaluate at compile-time, otherwise a compile error will result. 
Such functions are called immediate functions. */ 

#include <iostream>

consteval int greater(int x, int y) // function is now consteval
{
    return (x > y ? x : y);
}

int main()
{
    constexpr int g { greater(5, 6) };              // ok: will evaluate at compile-time
    std::cout << g << '\n';

    std::cout << greater(5, 6) << " is greater!\n"; // ok: will evaluate at compile-time

    int x{ 5 }; // not constexpr
    std::cout << greater(x, 6) << " is greater!\n"; // error: consteval functions must evaluate at compile-time

    return 0;
}

/*Use consteval if you have a function that must evaluate
at compile-time for some reason (e.g. because it does something that can only be done at compile time).*/ 