#include "wheel.h"

Wheel::Wheel() {
    setSize(0);
    setType("");
}
Wheel::Wheel(int s, std::string t)
{
    setSize(s);
    setType(t);
}

void Wheel::setSize(int s)
{
    size = s;
}

void Wheel::setType(std::string t)
{
    type = t;
}

int Wheel::getSize()
{
    return size;
}

std::string Wheel::getType()
{
    return type;
}
