#include <atomic>
#include <cstdlib>
#include <sys/types.h>
#include <utility>
#include<vector>
#include<iostream>
#include<queue>
#include<set>
#include<algorithm>
using namespace std;
class Solution {
public:
    int bfs(vector<vector<int>>&forest,int& originx,int& originy,int objectx,int objecty)
    {
        vector<int>addx({1,0,-1,0});
        vector<int>addy({0,1,0,-1});
        queue<pair<int,int>>array;
        array.emplace(originx,originy);
        // set<pair<int,int>>visited;
        vector<vector<int>>visited(forest.size(),vector<int>(forest[0].size(),0));
        visited[originx][originy]=1;
        int step=0;
        while(!array.empty())
        { 
            int sz=array.size();
            for(int i=0;i<sz;i++)
            {
                // array.pop();
                int actionx=array.front().first;
                int actiony=array.front().second;
                array.pop();
                if(actionx==objectx&&actiony==objecty)
                {
                    originx=actionx;
                    originy=actiony;
                    return step;
                }
                for(int j=0;j<addx.size();j++)
                {
                    int tempX=actionx+addx[j],tempY=actiony+addy[j];
                    if(tempX>=0&&tempX<forest.size()&&tempY>=0&&tempY<forest[0].size()
                    &&visited[tempX][tempY]==0&&forest[tempX][tempY]!=0)
                    {
                        array.emplace(tempX,tempY);
                        visited[tempX][tempY]=1;
                    }
                }
            }
            step++;
        }
        return -1;

    }
    int cutOffTree(vector<vector<int>>& forest) {
        vector<pair<int,int>>trees;
        for(int i=0;i<forest.size();i++)
        {
            for(int j=0;j<forest[0].size();j++)
            {
                if(forest[i][j]>1)
                {
                    trees.emplace_back(i,j);
                }
            }
        }

        sort(trees.begin(),trees.end(),[&](const std::pair<int,int>&left,const std::pair<int,int>&right)->bool{
            return forest[left.first][left.second]<forest[right.first][right.second];
        });

        int ret=0;
        int originx=0,originy=0;
        for(int i=0;i<trees.size();i++)
        {
            int temp=bfs(forest,originx,originy,trees[i].first,trees[i].second);
            if(temp==-1)
            {
                return -1;
            }
            ret+=temp;
        }
        return ret;
    }
};
int main()
{

}