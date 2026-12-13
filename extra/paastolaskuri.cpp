#include "paastolaskuri.h"

Paastolaskuri::Paastolaskuri() {}


double Paastolaskuri::countEmission(double km)
{
    return km * 2 * paastokerroin;
}
double Paastolaskuri::countWholePopulationEmissions(double emissions)
{
    return emissions * population;
}
