#include <iostream>
#include "car.h"
using namespace std;

int main()
{
    Car car("Corolla", "Toyota");

    Engine engine(150, 2.0);

    Wheel w1(17, "kesarengas");
    Wheel w2(17, "kesarengas");
    Wheel w3(17, "kesarengas");
    Wheel w4(17, "kesarengas");

    car.setEngine(engine);
    car.setWheel(w1, w2, w3, w4);
    car.printDetails();
}
