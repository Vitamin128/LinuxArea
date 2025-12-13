// #include<iostream>
#include"func.hpp"
#include <memory>
#include <ostream>
int main()
{
    std::shared_ptr<int> ptr=std::make_shared<int>(50);
    std::cout<<*ptr<<std::endl;
    std::cout<<add(100,200)<<std::endl;
    std::cout<<sub(100,200)<<std::endl;
    std::cout<<multi(50, 30)<<std::endl;
    std::cout<<dive(50, 2)<<std::endl;
    return 0;
}