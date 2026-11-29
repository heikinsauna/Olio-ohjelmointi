#include "engine.h"

Engine::Engine() {
    setHorsepower(0);
    setDisplacement(0.0);
}

Engine::Engine(int hp, double disp)
{
    setHorsepower(hp);
    setDisplacement(disp);
}

void Engine::setHorsepower(int hp)
{
    horsepower = hp;
}

void Engine::setDisplacement(double disp)
{
    displacement = disp;
}

int Engine::getHorsepower()
{
    return horsepower;
}

double Engine::getDisplacement()
{
    return displacement;
}
