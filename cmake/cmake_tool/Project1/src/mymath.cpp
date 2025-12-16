#include"mymath.h"
#include<iostream>

int add_static(int a, int b)
{
    std::cout<<"Using Static Add:";
    return a+b;
}

int multiply_dynamic(int a, int b)
{
    std::cout<<"Using Dynamic Multiply:";
    return a*b;
}