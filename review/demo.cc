#include <any>
#include <asm-generic/socket.h>
#include <cstdio>
#include <cstring>
#include <functional>
#include <future>
#include<iostream>
#include <iterator>
#include <netinet/in.h>
#include<memory>
#include <ostream>
#include <thread>
#include <vector>
#include<math.h>
#include<algorithm>
#include<unistd.h>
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
void func(std::promise<int> num)
{
    num.set_value(100);
    sleep(5);

}

int main()
{
    
    std::promise<int>num1;

    std::future<int>num=num1.get_future();

    std::thread t1(func,std::move(num1));
    // sleep(5);

    t1.join();
    std::cout<<num.get()<<std::endl;
    
}