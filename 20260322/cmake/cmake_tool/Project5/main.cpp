#include<iostream>

#include "MathLib/include/SimpleMath.h"
#include"SimpleMath.h"

int main()
{
    MathLib::Calculator calc;

    double a=10.0,b=2.0;

    std::cout<<"Add:"<<calc.add(a,b)<<std::endl;
    std::cout<<"Sub:"<<calc.divide(a,b)<<std::endl;
    std::cout<<"Mul:"<<calc.multiply(a,b)<<std::endl;////
    std::cout<<"Div:"<<calc.subtract(a,b)<<std::endl;
    return 0;
}