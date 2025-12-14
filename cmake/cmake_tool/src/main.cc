// #include<iostream>
// #include"func.hpp"

#include <memory>
#include <iostream>

int main()
{
    std::shared_ptr<int> ptr=std::make_shared<int>(50);
    std::cout<<*ptr<<std::endl;
    std::cout<<"Hello Mother Fucker"<<std::endl;
    std::cout<<"Chandler and Monica"<<std::endl;
    std::cout<<"that is her problem"<<std::endl;
    std::cout<<"no way"<<std::endl;
    return 0;
}