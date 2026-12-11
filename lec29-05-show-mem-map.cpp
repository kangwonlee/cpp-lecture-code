#include <iostream>

int main()
{
    int x = 5;
    int *p = &x;

    std::cout << "x  = " << x << '\n';
    std::cout << "*p = " << *p << '\n';

    std::cout << "&x = " << &x << '\n';
    std::cout << "p  = " << p << '\n';
    // std::cout << "&p = " << &p << '\n';

    unsigned char *c = (unsigned char *)p;
    for (unsigned char *addr = c; addr < (c + 4); addr++)
    {
        std::cout << (unsigned int *)addr << '\t'
                  << std::hex << (int)(*addr) << '\n';
    }

    std::cout << "========= ========= ========= =========\n";

    unsigned char *d = (unsigned char *)(&p);
    for (unsigned char *addr = d; addr < (d + 8); addr++)
    {
        std::cout << (unsigned int *)addr << '\t'
                  << std::hex << (int)(*addr) << '\n';
    }

    return (0);
}
