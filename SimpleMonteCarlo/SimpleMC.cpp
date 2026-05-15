#include "SimpleMC.h"
#include "Random1.h"
#include <cmath>
using namespace std;

double SimpleMonteCarlo2(
    const PayOff& thePayOff,
    double Expiry,
    double Spot,
    double Vol,
    double r,
    unsigned long NumberOfPaths)
{
    double Variance = Vol * Vol * Expiry;
    double rootVariance = sqrt(Variance);
    double itoCorrection = -0.5 * Variance;
    double movedSpot = Spot * exp(r * Expiry + itoCorrection);
    double thisSpot;
    double runningSum = 0;

    for (unsigned long i = 0; i < NumberOfPaths; i++)
    {
        double thisGaussian = getOneGaussianByBoxMuller();
        thisSpot = movedSpot * exp(rootVariance * thisGaussian);
        double thisPayoff = thePayOff(thisSpot); //overloading operator() allows using thePayoff object as a function
        runningSum += thisPayoff;
    }

    double mean = runningSum / NumberOfPaths;
    mean *= exp(-r * Expiry);
    return mean;

    
}