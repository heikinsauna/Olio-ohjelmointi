#include "engine.h"

Engine::Engine() {
    horsepower = 0;
    displacement = 0.0;
}
Engine::Engine(int hp, double disp)
{
    horsepower = hp;
    displacement = disp;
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
