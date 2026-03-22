#include<iostream>
#include"mymath.h"

int main()
{
    int x=10;
    int y=5;

    int sum=add_static(x, y);
    std::cout<<x<<"+"<<y<<"="<<sum<<std::endl;

    
    int product=multiply_dynamic(x, y);
    std::cout<<x<<"*"<<y<<"="<<product<<std::endl;
    return 0;
}