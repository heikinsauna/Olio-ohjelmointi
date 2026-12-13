#include "paastolaskuri.h"

Paastolaskuri::Paastolaskuri() {}


double Paastolaskuri::countEmission(double km)
{
    return km * paastokerroin;
}
