#include <asm-generic/socket.h>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <limits>
#include <memory>
#include <ostream>
#include<sys/epoll.h>
#include<iostream>
#include<sys/socket.h>
#include<netinet/in.h>
#include<unistd.h>
#include<cstring>
#include <unordered_map>
#include <utility>
#include <vector>
#include<map>
// int main()
// {
//     // std::vector<int>v1({0,6,5,2,4,8,9});
//     // std::vector<char>v2({'A','B','C','D','E','F','G'});

//     // auto it1=v1.begin()+1;
//     // auto it2=v1.begin()+4;
//     // std::cout<<*it1<<std::endl;
//     // std::cout<<*it2<<std::endl;

//     // v1.erase(it1);

//     // std::cout<<*it1<<std::endl;
//     // std::cout<<*it2<<std::endl;
//     // for(auto& item:v1)
//     // {
//     //     std::cout<<item<<std::endl;
//     // }
//     // std::unique_ptr<int>num1=std::make_unique<int>(100);
//     // std::shared_ptr<int>num2=std::make_shared<int>(200);
//     // std::shared_ptr<int>num3=num2;
//     std::map<int,char>hash1;
//     std::unordered_map<int,char>hash2;
//     hash1[5]='A';hash2[5]='A';
//     hash1[2]='B';hash2[2]='B';
//     hash1[4]='C';hash2[4]='C';
//     hash1[3]='D';hash2[3]='D';
//     hash1[1]='E';hash2[1]='E';
//     for(auto& kv:hash1)
//     {
//         std::cout<<"map:"<<kv.first<<"_"<<kv.second<<std::endl;
//     }
//     for(auto& kv:hash2)
//     {
//         std::cout<<"unordered_map:"<<kv.first<<"_"<<kv.second<<std::endl;
//     }
//     std::cout<<"---------------------"<<std::endl;
//     hash2[6]='F';
//     for(auto& kv:hash2)
//     {
//         std::cout<<"unordered_map:"<<kv.first<<"_"<<kv.second<<std::endl;
//     }
// }
// class personnovirtual
// {
//     public:
//     void say()
//     {
//         std::cout<<"I am person!!!!"<<std::endl;
//     }
// };
// class person
// {
//     public:
//     virtual void say()
//     {
//         std::cout<<"I am person!!!!"<<std::endl;
//     }
// };

// class student:public person
// {
//     void say()
//     {
//         std::cout<<"I am student!!!!"<<std::endl;
//     }
// };

// class teacher:public person
// {
//     void say()
//     {
//         std::cout<<"I am teacher!!!!"<<std::endl;
//     }
// };

// class person
// {
//     public:
//     virtual void say()
//     {
//         std::cout<<"I am person"<<std::endl;
//     }
// };

// class people:public person
// {
//     public:
//     void say()
//     {
//         std::cout<<"I am people"<<std::endl;
//     }
// };

// class student:public people
// {
//     public:
//     void say()
//     {
//         std::cout<<"I am student"<<std::endl;
//     }
// };

// class objectB;
// class objectA
// {
//     public:
//     std::shared_ptr<objectB>ptr2;

// };
// class objectB
// {
//     public:
//     std::shared_ptr<objectA> ptr1;
// };
// class person
// {
//     public:
//     virtual void take()
//     {
//         // std::cout<<str1<<std::endl;
//     }
//     // std::string str1="person";
// };
// class student
// {
//     public:
//     void take()
//     {
//         std::cout<<str2<<std::endl;
//     }
//     std::string str2="student";
// };
// class ganchuhao:public student
// {
//     public:
//     void take()
//     {
//         std::cout<<str3<<std::endl;
//     }
//     std::string str3="ganchuhao";
// };
// static int num1=100;
// int main()
// {
//     // std::vector<int>v1;
//     // v1.push_back(10);
//     // v1.push_back(10);
//     // v1.push_back(10);
//     // v1.push_back(10);
//     // v1.push_back(10);
//     // v1.push_back(10);
//     // std::cout<<v1.size()<<std::endl;
//     // std::cout<<v1.capacity()<<std::endl;
//     // num1=500;
//     // std::cout<<num1<<std::endl;
//     int num1=50;
//     int& num2=num1;
//     int* num3=&num2;
//     std::cout<<"num1:"<<&num1<<std::endl;
//     std::cout<<"num2:"<<&num2<<std::endl;
//     std::cout<<"num3:"<<num3<<std::endl;
//     std::cout<<"&num3:"<<&num3<<std::endl;
//     std::cout<<"ptr:"<<sizeof(int*)<<std::endl;

// }
// #include <iostream>
// void func(int arr[])
// {
//     std::cout<<sizeof(arr[2])<<std::endl;
// }
// int main() {
//     // int a = 10;
//     // int b = 20;
//     // const int* ptr1=&a;
//     // int* const ptr2=&b;
//     // int* ptr3;
//     // std::cout<<ptr3<<std::endl;
//     // std::cout<<ptr1<<std::endl;
//     // std::cout<<ptr2<<std::endl;
//     // std::cout<<sizeof(double)<<std::endl;
//     // std::cout<<sizeof(float)<<std::endl;
//     // float f1=20.01;
//     // double f2=f1;
//     // int num1=f1;
//     // std::cout<<f1<<std::endl;
//     // std::cout<<f2<<std::endl;
//     // std::cout<<num1<<std::endl;
//     // int arr[]={10,25,36,15,24,28};
//     // char chararr[]={'A','B','G','F','H','Y'};
//     // std::cout<<sizeof(arr)<<std::endl;
//     // std::cout<<sizeof(chararr)<<std::endl;
//     // func(arr);
//     // return 0;
//     // int&&num=100;

//     // int num1=num;
//     // std::cout<<&num<<std::endl;
//     // std::cout<<&num1<<std::endl;
//     // std::string str1("aefadgdsg");
//     // for(auto it:str1)
//     // {
//     //     std::cout<<it<<std::endl;
//     // }
// }
// template<class T>
// class Unique_ptr
// {
//     public:
//     explicit Unique_ptr(T* val)
//     {
//         ptr=val;
//     }
//     T& operator*()
//     {
//         return *ptr;
//     }
//     T* operator->()
//     {
//         return ptr;
//     }
//     Unique_ptr(Unique_ptr<T>&object)=delete;
//     Unique_ptr<T>& operator=(Unique_ptr<T>&object)=delete;
//     Unique_ptr<T>& operator=(Unique_ptr<T>&& object)
//     {
//         if(this==&object)
//         {
//             std::cout<<"不能自己给自己赋值"<<std::endl;
//             return *this;
//         }
//         if(ptr!=nullptr)
//         {
//             delete ptr;
//         }
    
//         ptr=object.ptr;
//         object.ptr=nullptr;
//         return *this;
//     }
//     Unique_ptr(Unique_ptr<T>&& object)
//     {
//         ptr=object.ptr;
//         object.ptr=nullptr;
//     }
//     ~Unique_ptr()
//     {
//         if(ptr!=nullptr)
//         {
//             delete ptr;
//         }
//     }
//     private:
//     T* ptr=nullptr;   
// };

// void func(Unique_ptr<int>obj)
// {
//     std::cout<<*obj<<std::endl;
// }
// double add(double num1,double num2)
// {
//     std::cout<<"双精度浮点型计算"<<std::endl;
//     return 0;
// }

// int add(int num1,int num2)
// {
//     std::cout<<"整形计算"<<std::endl;
//     return 0;

// }
// int main()
// {
//     // int* NUM=new int(50);
//     // Unique_ptr<int>NUM=new int(50);
//     // Unique_ptr<int>NUM1=std::move(NUM);
//     // std::cout<<*NUM1<<std::endl;
//     // Unique_ptr<int>NUM2=NUM1;
//     // Unique_ptr<std::string>p1=new std::string("2154124");
//     // std::cout<<p1->c_str()<<std::endl;

//     // int* numptr=new int(50);
//     // std::cout<<*numptr<<std::endl;

//     // // func(numptr);

//     // std::cout<<numptr<<std::endl;
//     // std::cout<<*numptr<<std::endl;
//     // add(10,10);
//     // add(10.2,10.1);
// }
// class person
// {
//     public:
//     void live()
//     {
//         std::cout<<"I am living"<<std::endl;
//     }
// };
// class student:public person
// {
//     public:
//     void live()
//     {
//         std::cout<<"I am living"<<std::endl;
//     }
//     void study()
//     {
//         std::cout<<"I am studying"<<std::endl;
//     }
// };
inline void hello()
{
    std::cout<<"hello,world"<<std::endl;
}
int main()
{
    for(int i=0;i<10;i++)
    {
        hello();
    }
}