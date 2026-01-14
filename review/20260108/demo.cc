#include <atomic>
#include <cstdlib>
#include <sys/types.h>
#include <utility>
#include<vector>
#include<iostream>
// class animal
// {
//     public:
//     virtual void speak()=0;2121
// };

// class cat: public animal
// {111212
//     public:
//     void speak()
//     {
//         std::cout<<"I am cat!!!"<<std::endl;
//     }
//     void take()
//     {
//         std::cout<<"用爪子抓你"<<std::endl;
//     }
// };

// int main()
// {
//     // cat cat1;
//     // // cat1.speak();
//     // animal* ptr=new cat;
//     // ptr->speak();
//     // const int num1=100;
//     // int num3=(int)num1;
//     // num3=500;
//     // std::cout<<num3<<std::endl;
//     // animal* Ani=new cat;
//     // Ani->speak();
//     // cat* Cat=(at*)Ani;
//     // Cat->take();
//     // int a=0x12345678;
//     // std::cout<<a<<std::endl;
//     // char* num1=(char*)&a;
//     // char ch=*num1;
//     // int INT=ch;
//     // std::cout<<INT<<std::endl;
//     // int* ptr;
//     // free(ptr);
//     // free(ptr);
//     // std::cout<<*ptr<<std::endl;
//     // while (1) {
//     // }
//     // int num=50;
//     // char ch=std::forward<char>(num);
//     // char ch1=48;
//     // std::cout<<ch1<<std::endl;
//     // std::cout<<ch<<std::endl;
//     // std::atomic<int>count(0);
//     // count++;
//     // std::cout<<count<<std::endl;
// }
#include<queue>
#include<set>
using namespace std;
class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int Xindex=entrance[0],Yindex=entrance[1];
        queue<pair<int,int>>nums;
        set<pair<int,int>>visited;
        nums.emplace(Xindex,Yindex);
        visited.insert({Xindex,Yindex});
        vector<int>Xchange({1,0,-1,0});
        vector<int>Ychange({0,1,0,-1});
        int step=0;
        while(!nums.empty())
        {
            int sz=nums.size();
            //第一个错误i冲突
            for(int j=0;j<sz;j++)
            {
                int MoveX=nums.front().first;
                int MoveY=nums.front().second;
                nums.pop();
                for(int i=0;i<4;i++)
                {
                    if(MoveX+Xchange[i]>=0&&MoveX+Xchange[i]<maze.size()&&
                    MoveY+Ychange[i]>=0&&MoveY+Ychange[i]<maze[0].size()&&
                    visited.find({MoveX+Xchange[i],MoveY+Ychange[i]})==visited.end())
                    {
                        if(maze[MoveX+Xchange[i]][MoveY+Ychange[i]]=='.')
                        {
                            //第二个错误出口判断错误
                            if(MoveX+Xchange[i]==0||MoveX+Xchange[i]==maze.size()-1||
                            MoveY+Ychange[i]==0||MoveY+Ychange[i]==maze[0].size()-1)
                            {
                                return step+1;
                            }
                            visited.insert({MoveX+Xchange[i],MoveY+Ychange[i]});
                            nums.emplace(MoveX+Xchange[i],MoveY+Ychange[i]);
                        }
                    }
                }
            }
            step++;
        }
        return -1;
    }
};
int main()
{
    /////
}