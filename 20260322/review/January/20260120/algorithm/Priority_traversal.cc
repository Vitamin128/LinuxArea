#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    vector<vector<int>>heightarray;
    void bfs(vector<vector<int>>&array,queue<pair<int,int>>&list1,vector<vector<int>>&visited)
    {
        vector<int>addX({-1,1,0,0});
        vector<int>addY({0,0,1,-1});
        while(!list1.empty())//215451
        {
            int sz=list1.size();
            for(int i=0;i<sz;i++)
            {
                int Xindex=list1.front().first,Yindex=list1.front().second;
                list1.pop();
                    array[Xindex][Yindex]=1;
                    // visited[Xindex][Yindex]=1;
                    for(int j=0;j<addX.size();j++)
                    {
                        if(Xindex+addX[j]>=0&&Xindex+addX[j]<array.size()&&
                        Yindex+addY[j]>=0&&Yindex+addY[j]<array[0].size()&&
                        heightarray[Xindex][Yindex]<=heightarray[Xindex+addX[j]][Yindex+addY[j]]&&
                        visited[Xindex+addX[j]][Yindex+addY[j]]==0)
                        {
                            list1.emplace(Xindex+addX[j],Yindex+addY[j]);
                            visited[Xindex+addX[j]][Yindex+addY[j]]=1;
                        }
                    }
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        heightarray=heights;
        vector<vector<int>>ret;
        queue<pair<int,int>>list1;
        queue<pair<int,int>>list2;
        vector<vector<int>>visited1(heights.size(),vector<int>(heights[0].size(),0));
        vector<vector<int>>visited2(heights.size(),vector<int>(heights[0].size(),0));
        for(int i=0;i<heights[0].size();i++)
        {
            visited1[0][i]=1;
            list1.emplace(0,i);
        }    
        for(int i=1;i<heights.size();i++)
        {
            visited1[i][0]=1;
            list1.emplace(i,0);
        }
        for(int i=0;i<heights.size();i++)
        {
            visited2[i][heights[0].size()-1]=1;
            list2.emplace(i,heights[0].size()-1);
        }
        for(int i=0;i<heights[0].size();i++)
        {
            visited2[heights.size()-1][i]=1;
            list2.emplace(heights.size()-1,i);
        }
        // vector<vector<int>>visited(heights.size(),vector<int>(heights[0].size(),0));

        vector<vector<int>>pacific(heights.size(),vector<int>(heights[0].size(),0));
        vector<vector<int>>atlantic(heights.size(),vector<int>(heights[0].size(),0));
        bfs(pacific,list1,visited1);
        bfs(atlantic,list2,visited2);
        for(int i=0;i<heights.size();i++)
        {
            for(int j=0;j<heights[i].size();j++)
            {
                if(pacific[i][j]==1&&atlantic[i][j]==1)
                {
                    ret.push_back({i,j});
                }
            }
        }
        return ret;
    }
};
class Solution1 {
public:
    vector<vector<int>>height;
    vector<int>addX={-1,1,0,0};
    vector<int>addY={0,0,-1,1};
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        height=heights;
        vector<vector<int>>pacific(heights.size(),vector<int>(height[0].size(),0));
        vector<vector<int>>atlantic(heights.size(),vector<int>(height[0].size(),0));
        for(int i=0;i<heights[0].size();i++)
        {
            dfs(pacific,0,i);
        }
        for(int i=1;i<heights.size();i++)
        {
            dfs(pacific,i,0);
        }
        for(int i=0;i<heights[0].size();i++)
        {
            dfs(atlantic,heights.size()-1,i);
        }
        for(int i=0;i<height.size()-1;i++)
        {
            dfs(atlantic,i,heights[0].size()-1);
        }
        vector<vector<int>>ret;
        for(int i=0;i<heights.size();i++)
        {
            for(int j=0;j<heights[i].size();j++)
            {
                if(pacific[i][j]==1&&atlantic[i][j]==1)
                {
                    ret.push_back({i,j});
                }
            }
        }
        return ret;
    }
    void dfs(vector<vector<int>>&arrays,int row,int line)
    {
        if(arrays[row][line]==1)
        {
            return;
        }
        arrays[row][line]=1;
        for(int i=0;i<addX.size();i++)
        {
            if(row+addX[i]>=0&&line+addY[i]>=0&&row+addX[i]<arrays.size()&&line+addY[i]<arrays[0].size()
            &&height[row][line]<=height[row+addX[i]][line+addY[i]])
            {
                dfs(arrays,row+addX[i],line+addY[i]);
            }
        }
    }
};