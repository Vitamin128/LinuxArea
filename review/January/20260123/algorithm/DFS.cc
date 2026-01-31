#include<vector>
#include<iostream>
using namespace std;
class Solution1 {
public:
    vector<int>addX={1,-1,0,0};
    vector<int>addY={0,0,1,-1};
    vector<vector<int>>visited;
    int dfs(vector<vector<int>>&matrix,int x,int y)
    {
        int ret=1;
        if(matrix[x][y]==-1)
        {
            return 0;
        }
        int temp=matrix[x][y];
        matrix[x][y]=-1;
        for(int i=0;i<addX.size();i++)
        {
            if(x+addX[i]>=0&&y+addY[i]>=0&&x+addX[i]<matrix.size()&&y+addY[i]<matrix[0].size())
            {
                if(matrix[x+addX[i]][y+addY[i]]>temp)
                {
                    if(visited[x+addX[i]][y+addY[i]]!=0)
                    {
                        ret=max(ret,visited[x+addX[i]][y+addY[i]]+1);
                    }
                    else
                    {
                        ret=max(ret,dfs(matrix,x+addX[i],y+addY[i])+1);
                    }
                    // ret=max(ret,dfs(matrix,x+addX[i],y+addY[i])+1);
                }
            }
        }
        visited[x][y]=ret;
        matrix[x][y]=temp;
        return ret;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        visited=vector<vector<int>>(matrix.size(),vector<int>(matrix[0].size(),0));
        int ret=0;
        for(int i=0;i<matrix.size();i++)
        {
            for(int j=0;j<matrix[i].size();j++)
            {
                ret=max(ret,dfs(matrix,i,j));
            }
        }
        return ret;
    }
};
class Solution {
public:
    vector<vector<int>>array = { 205, vector<int>(205, 0) };
    int dfs(int start,int end)
    {
        if(start>=end)
        {
            return 0;
        }
        if(array[start][end]!=0)
        {
            return array[start][end];
        }
        int ret=INT_MAX;
        for(int i=start;i<end;i++)
        {
            ret=min(ret,i+max(dfs(start,i-1),dfs(i+1,end)));
        }
        array[start][end]=ret;
        return ret;
    }
    int getMoneyAmount(int n) {
        return dfs(1,n);
    }
};