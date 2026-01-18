#include <cstddef>
#include <cstdlib>
#include<iostream>

int* func()
{
    int *ptr=(int*)malloc(40);
    free(ptr);
    return ptr;
}
class student
{
    public:
    student()
    {
        std::cout<<"I am Student!!!"<<std::endl;
    }
    // private:
    int num=4;
    char ch='5';
};
int main()
{
    student* ptr=(student*)malloc(8);
    std::cout<<ptr->ch<<" ";
    std::cout<<ptr->num<<" ";
}