#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution1 {
public:
    int get(int num)
    {
        int ret=0;
        while(num)
        {
            ret+=num%10;
            num=num/10;//
        }
        return ret;
    }
    int wardrobeFinishing(int m, int n, int cnt) {
        queue<pair<int,int>>list;
        int ret=0;
        vector<int>addX({1,0});
        vector<int>addY({0,1});
        list.emplace(0,0);
        vector<vector<int>>visited(m,vector<int>(n,0));
        visited[0][0]=1;
        while(!list.empty())
        {
            int sz=list.size();
            for(int i=0;i<sz;i++)
            {

                for(int j=0;j<addX.size();j++)
                {
                    int left=list.front().first+addX[j];
                    int right=list.front().second+addY[j];
                    if(left<m&&right<n&&visited[left][right]==0&&(get(left)+get(right))<=cnt)
                    {
                        list.emplace(left,right);
                        visited[left][right]=1;
                    }
                }
                list.pop();
                ret++;
            }
        }
        return ret;
    }
    
};
class Solution2 {
public:
    int fib(int n) {
        if(n==0)
        {
            return 0;
        }
        else if(n==1)
        {
            return 1;
        }
        else
        {
            return fib(n-1)+fib(n-2);
        }
    }
};