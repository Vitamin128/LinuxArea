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
class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        vector<int>addX({-1,1,0,0});
        vector<int>addY({0,0,-1,1});
        vector<vector<int>>array(grid.size(),vector<int>(grid[0].size(),-1));
        vector<vector<int>>visited(grid.size(),vector<int>(grid[0].size(),1));
        queue<pair<int,int>>que;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==1)
                {
                    que.emplace(i,j);
                    visited[i][j]=0;
                }
            }
        }
        int step=1;
        while(!que.empty())
        {
            int sz=que.size();
            for(int i=0;i<sz;i++)
            {
                for(int j=0;j<addX.size();j++)
                {
                    int Xvalue=que.front().first+addX[j],Yvalue=que.front().second+addY[j];
                    if(Xvalue>=0&&Xvalue<grid.size()&&Yvalue>=0&&Yvalue<grid[0].size()
                    &&visited[Xvalue][Yvalue]==1)
                    {
                        que.emplace(Xvalue,Yvalue);
                        visited[Xvalue][Yvalue]=0;
                        array[Xvalue][Yvalue]=step;
                    }
                }
                que.pop();
            }
            step++;
        }

        int ret=-1;
        for(int i=0;i<array.size();i++)
        {
            for(int j=0;j<array[0].size();j++)
            {
                ret=max(ret,array[i][j]);
            }
        }
        return ret;
    }
};
class Solution {
public:
    void bfs(vector<vector<int>>&isWater)
    {
        vector<int>addX({-1,0,1,0});
        vector<int>addY({0,1,0,-1});
        queue<pair<int,int>>que;
        vector<vector<int>>visited(isWater.size(),vector<int>(isWater[0].size(),0));
        for(int i=0;i<isWater.size();i++)
        {
            for(int j=0;j<isWater[0].size();j++)
            {
                if(isWater[i][j]==0)
                {
                    que.emplace(i,j);
                    visited[i][j]=1;
                }
            }
        }
        int step=1;
        while(!que.empty())
        {
            int sz=que.size();
            for(int i=0;i<sz;i++)
            {
                for(int j=0;j<addX.size();j++)
                {
                    int Xindex=que.front().first+addX[j];
                    int Yindex=que.front().second+addY[j];
                    if(Xindex>=0&&Xindex<isWater.size()&&Yindex>=0&&Yindex<isWater[0].size()&&
                    visited[Xindex][Yindex]==0)
                    {
                        que.emplace(Xindex,Yindex);
                        visited[Xindex][Yindex]=1;
                        isWater[Xindex][Yindex]=step;
                    }
                }
                que.pop();
            }
            step++;
        }
    }
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        vector<vector<int>>array(isWater.size(),vector<int>(isWater[0].size(),1));
        for(int i=0;i<array.size();i++)
        {
            for(int j=0;j<array[i].size();j++)
            {
                if(isWater[i][j]==1)
                {
                    array[i][j]=0;
                }
            }
        }
        bfs(array);
        return array;
    }
};
class Solution {
public:
    void bfs(vector<vector<int>>&grid,int row,int line)
    {
        vector<int>addX({-1,0,1,0});
        vector<int>addY({0,-1,0,1});
        queue<pair<int,int>>array;
        array.emplace(row,line);
        vector<vector<int>>visited(grid.size(),vector<int>(grid[0].size(),0));
        while(!array.empty())
        {
            int sz=array.size();
            for(int i=0;i<sz;i++)
            {
                int temprow=array.front().first,templine=array.front().second;
                grid[temprow][templine]=0;
                array.pop();
                for(int j=0;j<addX.size();j++)
                {

                    if(temprow+addX[j]>=0&&temprow+addX[j]<grid.size()
                    &&templine+addY[j]>=0&&templine+addY[j]<grid[0].size()
                    &&grid[temprow+addX[j]][templine+addY[j]]==1
                    &&visited[temprow+addX[j]][templine+addY[j]]==0)
                    {
                        array.emplace(temprow+addX[j],templine+addY[j]);
                        visited[temprow+addX[j]][templine+addY[j]]=1;
                    }
                }
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        vector<pair<int,int>>que;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if((i==0||j==0||i==grid.size()-1||j==grid[0].size()-1)&&grid[i][j]==1)
                {
                    bfs(grid,i,j);
                }
            }
        }
        int ret=0;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==1)
                {
                    ret++;
                }
            }
        }
        return ret;

    }
};
int main()
{

}