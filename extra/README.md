# Olio-ohjelmoinnin lisätehtävä
## Luokkakaavio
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
        +countEmissions() double
	+countWholePopulationEmissions() double
    }

```
### Kuvankaappaus ohjelman toiminnasta
<img width="542" height="369" alt="image" src="https://github.com/user-attachments/assets/60d87e65-ce39-4ce4-8fb5-1d452c87f83a" />
