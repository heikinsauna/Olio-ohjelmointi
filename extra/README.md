## Olio-ohjelmoinnin lisätehtävä

```mermaid
classDiagram 

    class Kaupunki {
        -string name
        -double flightDistance
	-double trainDistance
        +Kaupunki(string, double, double)
        +getName() string
        +getPlaneDistance() double
	+getTrainDistance() double
    }

    class Paastolaskuri {
        -double paastokerroin
	-int population
        +Paastolaskuri()
        +countEmissions(kilometrit) double
	+countWholePopulationEmissions() double
    }

```