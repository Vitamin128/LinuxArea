#include <iostream>
#include<bitset>

int main()
{
    std::bitset<10>nums;
    nums.set(5);
    std::cout<<nums.size()<<std::endl;
}