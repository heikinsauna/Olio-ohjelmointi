#ifndef KAUPUNKI_H
#define KAUPUNKI_H

#include <string>
using namespace std;

class Kaupunki
{
private:
    string name;
    double flightDistance;
    double trainDistance;
public:
    Kaupunki(string, double,double);
    string getName() const;
    double getPlaneDistance() const;
    double getTrainDistance() const;
};

#endif // KAUPUNKI_H
