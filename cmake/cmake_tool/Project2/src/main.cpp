#include<iostream>
#include"math.hpp"

#ifdef DEMO_VERSION
    #define VERSION_INFO "(Version Defined)"
#else
    #define VERSION_INFO ""
#endif

int main()
{
    int result=add(5,3);
    std::cout<<"This result of 5 + 3 is:"<<result<<VERSION_INFO<<std::endl;
    return 0;
}