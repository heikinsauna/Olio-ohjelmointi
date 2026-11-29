#ifndef CAR_H
#define CAR_H

#include <string>
#include "engine.h"
#include "wheel.h"

class Car
{
private:
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;
    std::string model;
    std::string brand;

public:
    Car();
    Car(std::string, std::string);
    void setEngine(Engine);
    void setWheel(Wheel, Wheel, Wheel, Wheel);
    std::string getModel();
    void setModel(std::string);
    std::string getBrand();
    void setBrand(std::string);
    void printDetails();
};


#endif // CAR_H
