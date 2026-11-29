#include "wheel.h"

Wheel::Wheel() {
    size = 0;
    type = "";
}
Wheel::Wheel(int s, std::string t)
{
    size = s;
    type = t;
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
