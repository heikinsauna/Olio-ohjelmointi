#ifndef PAASTOLASKURI_H
#define PAASTOLASKURI_H

class Paastolaskuri
{
private:
    double paastokerroin = 0.13;
    int population = 5652881;

public:
    Paastolaskuri();
    double countEmission(double);
    double countWholePopulationEmissions(double);

};

#endif // PAASTOLASKURI_H
