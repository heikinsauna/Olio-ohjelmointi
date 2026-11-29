#include <iostream>
#include "car.h"

using namespace std;

Car::Car()
{
}

Car::Car(string m, string b)
{
    model = m;
    brand = b;
}

void Car::setEngine(Engine e)
{
    objEngine = e;
}

void Car::setWheel(Wheel w1,Wheel w2,Wheel w3,Wheel w4)
{
    objWheel1 = w1;
    objWheel2 = w2;
    objWheel3 = w3;
    objWheel4 = w4;
}

string Car::getModel()
{
    return model;
}

void Car::setModel(string m)
{
    model = m;
}

string Car::getBrand()
{
    return brand;
}

void Car::setBrand(string b)
{
    brand = b;
}

void Car::printDetails()
{
    cout << "Auto: " << model << " " << brand << endl;
    cout << "Moottori: " << objEngine.getHorsepower() << " hp, " << objEngine.getDisplacement() << " L" << endl;
    cout << "Rengas 1: " << objWheel1.getSize() << " " << objWheel1.getType() << endl;
    cout << "Rengas 2: " << objWheel2.getSize() << " " << objWheel2.getType() << endl;
    cout << "Rengas 3: " << objWheel3.getSize() << " " << objWheel3.getType() << endl;
    cout << "Rengas 4: " << objWheel4.getSize() << " " << objWheel4.getType() << endl;

}
