#include <any>
#include <asm-generic/socket.h>
#include <cstdio>
#include <cstring>
#include <functional>
#include<iostream>
#include <iterator>
#include <netinet/in.h>
#include<memory>
#include <ostream>
#include <vector>
#include<math.h>
#include<algorithm>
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
// class S
// {
//     public:
//     void print()
//     {
//         std::cout<<"Hello,World"<<std::endl;
//     }
// };
// void Test1()
// {
//     int nums=100;
//     auto iter=[&nums](int a,int b){return nums+a+b;};
//     std::cout<<iter(100, 200)<<std::endl;
//     // std::vector<int>nums({5,9,2,4,3,8,1,2,3});
//     // sort(nums.begin(),nums.end(),[](int a,int b){ return a<b; });
//     // for(int i=0;i<nums.size();i++)
//     // {
//     //     std::cout<<nums[i]<<std::endl;
//     // }
// }

// void func()
// {
//     std::cout<<"Hello,World"<<std::endl;
// }
// class s
// {
//     void print()
//     {
//         std::cout<<"Hello,World"<<std::endl;
//     }
// };
// void func1(void(f)())
// {
//     f();
// }
int main()
{
    // serup_listener();
    // Test1();
    // S object;
    // std::function<void()> func=[&object](){object.print();};
    // func();
    // std::function<void()>f1=func;
    // f1();
    // s S1;
    // auto iter=[](){return;};
    // func1(iter);
    // std::cout<<"Hello,World1"<<std::endl;
    // std::cout<<"Hello,World2"<<std::endl;
    // std::cout<<"Hello,World3"<<std::endl;
    // std::cout<<"Hello,World4"<<std::endl;
    // std::cout<<"Hello,World5"<<std::endl;
    // std::cout<<"Hello,World6"<<std::endl;
    // std::cout<<"Hello,World7"<<std::endl;
    // std::cout<<"Hello,World8"<<std::endl;
    // return 0;
    // void(*f)()=func;
    // f();

    
}