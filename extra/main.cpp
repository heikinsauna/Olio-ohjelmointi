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
    valinta = 4;
    //if (!(cin >> valinta) || valinta < 1 || valinta > static_cast<int>(kohteet.size()))
    //{
    //    cout << "virheellinen valinta!" << endl;
    //    return 1;
    //}
    const Kaupunki &valittu = kohteet[valinta -1];
    double paastot = laskuri.countEmission(valittu.getDistance());
    cout << "Valittu matkakohde: " << valittu.getName() << endl;
    cout << "Edestakaisen lentomatkan pituus: " << valittu.getDistance() << endl;
    cout << "Yhden matkustajan päästöt" << paastot << "kg CO^2e" << endl;
    return 0;
}
