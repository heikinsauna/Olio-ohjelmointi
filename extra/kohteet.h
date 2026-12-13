#ifndef KOHTEET_H
#define KOHTEET_H

#include <vector>
#include "kaupunki.h"

inline const std::vector<Kaupunki> kohteet = {
    Kaupunki("Tukholma",1820,2520),
    Kaupunki("Oslo",2600,3600),
    Kaupunki("Kööpenhamina",2800,3800),
    Kaupunki("Berliini",3240,4600),
    Kaupunki("Pariisi",4830,6500),
    Kaupunki("Lontoo",4690,6200),
    Kaupunki("Rooma",5440,7800),
    Kaupunki("Madrid",6930,9500),
    Kaupunki("Praha",3650,5600),
    Kaupunki("Varsova",2860,6200)
};
#endif // KOHTEET_H
