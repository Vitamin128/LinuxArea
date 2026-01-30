#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    int uniquePaths(int m, int n) {
        int Arr[m+1][n+1];
        for(int i=0;i<=m;i++)
        {
            for(int j=0;j<=n;j++)
            {
                Arr[i][j]=0;
            }
        }
        Arr[1][0]=1;
        for(int i=1;i<=m;i++)
        {
            for(int j=1;j<=n;j++)//
            {
                Arr[i][j]=Arr[i-1][j]+Arr[i][j-1];
            }
        }
        return Arr[m][n];
    }
};
class Solution1 {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int>array(nums.size(),0);
        int ret=0;
        for(int i=0;i<nums.size();i++)
        {
            ret=max(ret,dfs(nums,array,i));
        }    
        return ret;
    }
    int dfs(vector<int>&nums,vector<int>&array,int pos)
    {
        if(array[pos]!=0)
        {
            return array[pos];
        }
        int ret=1;
        for(int i=pos+1;i<nums.size();i++)
        {
            if(nums[pos]<nums[i])
            {
                ret=max(ret,dfs(nums,array,i)+1);
            }
        }
        array[pos]=ret;
        return ret;
    }
};

class Solution2 {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int>counts(nums.size(),1);
        counts[0]=1;
        for(int i=1;i<counts.size();i++)
        {
            for(int j=0;j<i;j++)
            {
                if(nums[i]>nums[j])
                {
                    if(counts[i]<=counts[j])
                    {
                        counts[i]=max(counts[i],counts[j])+1;
                    }
                }
            }
        }
        int ret=0;
        for(int i=0;i<counts.size();i++)
        {
            ret=max(ret,counts[i]);

        }
        return ret;
    }
};