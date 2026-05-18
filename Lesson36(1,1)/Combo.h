#pragma once
#include "Circl.h"
#include "Square.h"
#include <iostream>

class Combo : public Circl, public Square
{
private:

    bool isReal;

public:

    Combo() : Circl(), Square(), isReal(true) {}
    Combo(size_t r, size_t a) : Circl(r), Square(a)
    {
        isReal = diametr() <= getAside();
    }
    bool getReal()
    {
        return isReal;
    }    

    double totalPlace()
    {
        return cPlace() + sPlace();
    }

    void show()
    {
        std::cout << "Radius: " << getRadius() << '\n';
        std::cout << "Side: " << getAside() << '\n';
        std::cout << "Circle place: " << cPlace() << '\n';
        std::cout << "Square place: " << sPlace() << '\n';
        std::cout << "Total place: " << totalPlace() << '\n';
        std::cout << "Circle inside square: ";

        if (isReal) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
};