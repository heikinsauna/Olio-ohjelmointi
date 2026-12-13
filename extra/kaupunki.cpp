#include "kaupunki.h"

Kaupunki::Kaupunki(string name, double flightDistance, double trainDistance):name(name), flightDistance(flightDistance), trainDistance(trainDistance)
{

}
string Kaupunki::getName() const
{
    return name;
}
double Kaupunki::getDistance() const
{
    return flightDistance;
}
