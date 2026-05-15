#include "Random1.h"
#include <cstdlib>
#include <cmath>

using namespace std;

double getOneGaussianBySummation()
{
    double result = 0;

    for (unsigned int i = 0; i < 12; i++ )
    {
        result += rand() / static_cast<double>(RAND_MAX);
    }

    result -= 6.0;
    return result;
}

double getOneGaussianByBoxMuller()
{
    double result;
    double x;
    double y;
    double sizeSquared;

    do {
        x = 2.0 * rand() / static_cast<double>(RAND_MAX) - 1.0;
        y = 2.0 * rand() / static_cast<double>(RAND_MAX) - 1.0;

        sizeSquared = x*x + y*y;
    } while (sizeSquared >= 1.0);

    result = x * sqrt(-2 * log(sizeSquared) / sizeSquared);

    return result;
}

