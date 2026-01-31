#include<iostream>

int main()
{
    // int num=10;
    // std::cin>>num;
    // std::cout<<num<<std::endl;
    char arr[10];
    for(int i=0;i<sizeof(arr);i++)
    {
        std::cin>>arr[i];
    }
    for(int i=0;i<sizeof(arr);i++)
    {
        std::cout<<arr[i]<<" ";
    }
}