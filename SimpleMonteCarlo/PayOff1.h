#ifndef PAYOFF_H
#define PAYOFF_H

class PayOff
{
    public:
    enum OptionType {call, put};
    PayOff(double Strike_, OptionType TheOptionsType_); //constructor 
    double operator() (double Spot) const; // overloading operator() allows an oibject of a class to be used as if it were a function

    private:
    double Strike;
    OptionType TheOptionsType;
};

#endif