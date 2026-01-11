#include <algorithm>
#include <asm-generic/socket.h>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <functional>
#include <limits>
#include <memory>
#include <mutex>
#include <ostream>
#include <string>
#include<sys/epoll.h>
#include<iostream>
#include<sys/socket.h>
#include<netinet/in.h>
#include <thread>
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
// inline void hello()
// {
//     std::cout<<"hello,world"<<std::endl;
// }
// class body
// {
//     public:
//     long long num1;
//     char ch1;
//     char ch2;
//     long long num2;
// };
// int num1=10;
// std::mutex tex;
// void func1()
// {
//     std::lock_guard<std::mutex>lock(tex);
//     int num=10;
//     while(num--)
//     {
//         std::cout<<"当前线程的ID:"<<std::this_thread::get_id()<<std::endl;
//         num1++;
//         sleep(1);
//     }
// }
// #include<boost/version.hpp>
// void func4()
// {
//     std::cout<<"func4()"<<std::endl;
// }
// void func3()
// {
//     std::cout<<"func3()"<<std::endl;
//     func4();
// }
// void func2()
// {
//     std::cout<<"func2()"<<std::endl;
//     func3();
// }
// void func1()
// {
//     std::cout<<"func1()"<<std::endl;
//     func2();
// }
// int main()
// {
//     // int num=10;
//     // auto it=[&](int num1,int num2)->int{return num+num1+num2;};

//     // std::cout<<it(100,200)<<std::endl;
//     // std::thread t1(func1);
//     // std::thread t2(func1);
//     // t1.join();
//     // std::cout<<"清除该线程:"<<t1.get_id()<<std::endl;
//     // t2.join();
//     // std::cout<<"清除该线程:"<<t2.get_id()<<std::endl;
//     // std::cout<<sizeof(body)<<std::endl;

//     // std::cout<<"boost版本:"<<BOOST_VERSION<<std::endl;
//     // func1();
//     // int epfd=epoll_create(2);
//     // std::cout<<epfd<<std::endl;12154154
// }


// struct obj
// {
//     int num1;
//     char ch; 
// };
// int main()
// {
//     // std::vector<int>nums({20,30,50,60,10,90});
//     // for(auto it=nums.begin();it!=nums.end();it++)
//     // {
//     //     std::cout<<it.base()<<std::endl;
//     // }
//     // std::vector<int>array({20,50,30,80,60,40,50,20});
//     // std::sort(array.begin(),array.end(),[](int num1,int num2)->bool{
//     //     return num1<num2;
//     // });
//     // for(auto item:array)
//     // {
//     //     std::cout<<item<<std::endl;
//     // }
//     // int num=10;
//     // int&& num1=num;
//     // int&& num1=std::forward<int>(num);
//     // std::cout<<num1<<std::endl;

//     // std::function<typename Signature>
//     // int num=10;
//     // std::function<int(int,int)>func=[&num](int num1,int num2)->int{
//         // return num1+num2+num;
//     // };
//     // std::cout<<func(10,20)<<std::endl;
//     std::vector<int>num1({20,50,60,10,20});
//     auto it=num1.end()+10000000;
//     std::cout<<*it<<std::endl;

// }
// #include <iostream>
// #include <sys/select.h>
// #include <vector>

// void printFdSet(fd_set* set) {
//     // FD_SETSIZE 在 Linux 下通常定义为 1024
//     int limit = FD_SETSIZE; 
//     std::cout << "当前系统 FD_SETSIZE 大小: " << limit << " bits" << std::endl;
//     std::cout << "------------------------------------------------------" << std::endl;

//     // 我们倒着打印或者正着打印都可以，为了符合人类阅读习惯（低位在右），
//     // 或者是内存习惯（低位在左），这里我们用最直观的顺序：从第0位到第1023位
//     for (int i = 0; i < limit; ++i) {
//         // 核心宏：FD_ISSET 检查第 i 位是不是 1
//         if (FD_ISSET(i, set)) {
//             std::cout << "1"; // 这一位被置位了
//         } else {
//             std::cout << "0"; // 这一位是空的
//         }

//         // 格式化输出：每 64 位换一行，方便看
//         if ((i + 1) % 64 == 0) {
//             std::cout << "  <-- 到第 " << (i + 1) << " 位" << std::endl;
//         }
//     }
// }
// class obj
// {
//     private:
//     virtual void func1()
//     {
//         std::cout<<"hello,world"<<std::endl;
//     }
//     virtual void func2()
//     {
//         std::cout<<"HELLO,WORLD"<<std::endl;
//     }
//     private:
//     int num1;
//     double num2;
//     char num3;
// };
// int main() {
//     // std::cout<<sizeof(obj)<<std::endl;
//     // fd_set my_set;

//     // // 1. 清空集合 (所有位全变成 0)
//     // FD_ZERO(&my_set);

//     // // 2. 模拟点亮几个灯泡
//     // // 假设我们关心 fd=1, fd=5, fd=100
//     // FD_SET(1, &my_set);   
//     // FD_SET(5, &my_set);
//     // FD_SET(100, &my_set);

//     // std::cout << "展示 fd_set 的内部位图结构：" << std::endl;
//     // printFdSet(&my_set);

//     // return 0;
//     // double num;
//     // std::cout<<sizeof(num)<<std::endl;
// }

class Student
{
    private:
    void secretReason()
    {
        std::cout<<name<<":因为偷懒没写作业"<<std::endl;
    }
    public:
    Student(std::string stu1)
    {
        name=stu1;
    }
    void seeOtherStudent(Student* stu1)
    {
        stu1->secretReason();
    }

    std::string name;
};
int main()
{
    // Student s1("甘初豪");
    // Student s2("褪色者");
    // s1.seeOtherStudent(&s2);
    // std::shared_ptr<int>ptr=std::make_shared<int>(100);
    // std::cout<<ptr.get()<<std::endl;
    // // std::cout<<ptr.unique()<<std::endl;
    // std::cout<<ptr.use_count()<<std::endl;
    // std::vector<int>nums({2,6,8,5,9,4,2,2,6});
    // auto it=nums.begin()+100000;
    // std::cout<<*it<<std::endl;
}