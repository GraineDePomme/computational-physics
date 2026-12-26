#include <cmath>
#include <iostream>

#include "../lib/constants.h"

int main ()
{
    double height = 0;

    std::cout << "Enter the height (in meters): ";
    std::cin >> height;

    const double travel_time = std::sqrt(2 * height / constants::standard_gravity_acceleration);
    std::cout << "A ball dropped from a " << height << " meters high tower will take around " << travel_time << " seconds to hit the ground!" << std::endl;

    return 0;
}
