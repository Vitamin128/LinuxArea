#include <asm-generic/socket.h>
#include <cstdio>
#include <cstring>
#include<iostream>
#include <netinet/in.h>
#include<memory>
// class B;
// class A
// {
//     public:
//     std::shared_ptr<B> ptr_b;
//     void print_addr()
//     {
//         std::cout<<"A:"<<this<<std::endl;
//     }
// };
// class B
// {
//     public:
//     std::weak_ptr<A> ptr_a;
//     void print_addr()
//     {
//         std::cout<<"B:"<<this<<std::endl;
//     }
//     void UseAPtr()
//     {
//         if(auto it=ptr_a.lock())
//         {
//             std::cout<<it.use_count()<<std::endl;
//         }
//         else {

//         }
//     }
// };
// void serup_listener()
// {
//     std::shared_ptr<A>a_ptr=std::make_shared<A>();
//     std::shared_ptr<B>b_ptr=std::make_shared<B>();
//     a_ptr->print_addr();
//     b_ptr->print_addr();


//     std::cout<<a_ptr.use_count()<<std::endl;
//     std::cout<<b_ptr.use_count()<<std::endl;


//     a_ptr->ptr_b=b_ptr;
//     b_ptr->ptr_a=a_ptr;


//     std::cout<<a_ptr.use_count()<<std::endl;
//     std::cout<<b_ptr.use_count()<<std::endl;

//     b_ptr->UseAPtr();
// }
void Test1()
{
    
}
int main()
{
    // serup_listener();
}