#include <atomic>
#include <cstdlib>
#include <sys/types.h>
#include <utility>
#include<vector>
#include<iostream>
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