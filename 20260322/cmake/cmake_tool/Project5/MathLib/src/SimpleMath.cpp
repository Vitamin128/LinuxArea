#include"SimpleMath.h"
#include <experimental/filesystem>
#include<stdexcept>

namespace MathLib {
    double Calculator::add(double a,double b)
    {
        return a+b;
    }

    double Calculator::subtract(double a,double b)
    {
        return a-b;
    }

    double Calculator::multiply(double a,double b)
    {
        return a*b;
    }

    double Calculator::divide(double a,double b)
    {
        if(b==0)
        {
            throw std::invalid_argument("Divide by zero");
        }
        return a/b;
    }
}