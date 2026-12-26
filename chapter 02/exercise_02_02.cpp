#include <cmath>
#include <iostream>

#include "../lib/constants.h"

int main ()
{
    constexpr double G = constants::newtonian_gravitational_constant;
    constexpr double M = constants::earth_mass;
    constexpr double R = constants::earth_radius;

    double orbital_period = 0;

    std::cout << "Enter the orbital period (in s): ";
    std::cin >> orbital_period;

    const double altitude = pow( (G * M * pow(orbital_period, 2)) / (4 * pow(std::numbers::pi, 2)) , 1.0/3.0) - R;
    std::cout << "An orbital period of " << orbital_period << " seconds requires an altitude of " << altitude << " meters" << std::endl;

    return 0;
}