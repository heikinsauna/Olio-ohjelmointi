#include <iostream>
#include "kohteet.h"
#include "kaupunki.h"
#include "paastolaskuri.h"
using namespace std;

int main()
{
    Paastolaskuri laskuri;
    int valinta;
    cout << "Matkakohteet: " << endl;
    for (int i = 0; i < kohteet.size(); i++)
    {
        cout << i + 1 << ". " << kohteet[i].getName() << endl;
    }
    cout << "Mihin kaupunkiin matkustat? Valitse numero: " << endl;
    //valinta = 4;
    if (!(cin >> valinta) || valinta < 1 || valinta > static_cast<int>(kohteet.size()))
    {
        cout << "virheellinen valinta!" << endl;
        return 1;
    }
    const Kaupunki &valittu = kohteet[valinta -1];
    double planeEmissions = laskuri.countEmission(valittu.getPlaneDistance());
    double trainEmissions = laskuri.countEmission(valittu.getTrainDistance());
    double wholePopulationPlaneEmissions = laskuri.countWholePopulationEmissions(planeEmissions);
    double wholePopulationTrainEmissions = laskuri.countWholePopulationEmissions(trainEmissions);
    cout << "Valittu matkakohde: " << valittu.getName() << endl;
    cout << "Edestakaisen lentomatkan pituus: " << valittu.getPlaneDistance() * 2 << endl;
    cout << "Edestakaisen junamatkan pituus: " << valittu.getTrainDistance() * 2 << endl;
    cout << "Yhden matkustajan päästöt lentokoneella: " << planeEmissions << " kg CO^2e" << endl;
    cout << "Yhden matkustajan päästöt junalla: " << trainEmissions << " kg CO^2e" << endl;
    cout << "Koko kansan päästöt lentokoneella: " << wholePopulationPlaneEmissions << " kg CO^2e" << endl;
    cout << "Koko kansan päästöt junalla: " << wholePopulationTrainEmissions << " kg CO^2e" << endl;
    return 0;
}
