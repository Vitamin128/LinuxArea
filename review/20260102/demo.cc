#include <asm-generic/socket.h>
#include <cstdio>
#include <cstdlib>
#include <memory>
#include<sys/epoll.h>
#include<iostream>
#include<sys/socket.h>
#include<netinet/in.h>
#include<unistd.h>
#include<cstring>
#include <unordered_map>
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

int main()
{
    // personnovirtual p1;
    // person p2;
    // std::cout<<sizeof(personnovirtual)<<std::endl;
    // std::cout<<sizeof(person)<<std::endl;
    // std::cout<<sizeof(p1)<<std::endl;
    // std::cout<<sizeof(p2)<<std::endl;
    int num1=10;
    int num2=20;

    static int num3=30;
    static int num4=40;

    int* num5=new int(50);
    int* num6=new int(60);

    std::cout<<&num1<<std::endl;
    std::cout<<&num2<<std::endl;
    std::cout<<&num3<<std::endl;
    std::cout<<&num4<<std::endl;
    std::cout<<&num5<<std::endl;
    std::cout<<&num6<<std::endl;

    
}
