#include<vector>
#include<algorithm>
using namespace std;
class Solution1 {
public:
    int wiggleMaxLength(vector<int>& nums) {
        vector<int>dprise(nums.size(),1);
        vector<int>dpdecline(nums.size(),1);
        int ret=1;
        for(int i=1;i<nums.size();i++)
        {
            for(int j=0;j<i;j++)
            {
                if(nums[j]>nums[i])
                {
                    dpdecline[i]=max(dprise[j]+1,dpdecline[i]);
                }
                else if(nums[j]<nums[i])
                {
                    dprise[i]=max(dpdecline[j]+1,dprise[i]);
                }
            }
            ret=max(ret,max(dpdecline[i],dprise[i]));
        }
        return ret;
    }
};
class Solution2 {
public:
    int lengthOfLIS(vector<int>& nums) {
        if(nums.size()==1)
        {
            return 1;
        }
        vector<int>dp(nums.size(),1);
        int ret=0;
        for(int i=1;i<nums.size();i++)
        {
            for(int j=0;j<i;j++)
            {
                if(nums[i]>nums[j])
                {
                    dp[i]=max(dp[j]+1,dp[i]);
                }
                ret=max(dp[i],ret);
            }
        }
        return ret;
        
    }
};

class Solution3 {
public:
    int findNumberOfLIS(vector<int>& nums) {
        if(nums.size()==1)
        {
            return 1;
        }
        vector<int>dp(nums.size(),1);
        vector<int>single(nums.size(),1);
        int ret=0;
        int maxlen=0;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=0;j<i;j++)
            {
                if(nums[i]>nums[j])
                {
                    if(dp[j]+1>dp[i])
                    {
                        single[i]=single[j];
                        dp[i]=dp[j]+1;
                    }
                    else if(dp[j]+1==dp[i])
                    {
                        single[i]+=single[j];
                    }
                }
                
            }
            if(dp[i]>maxlen)
            {
                ret=single[i];
                maxlen=dp[i];
            }
            else if(dp[i]==maxlen)
            {
                ret+=single[i];
            }
        }
        return ret;
    }
};
class Solution4 {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        if(pairs.size()==1)
        {
            return 1;
        }
        vector<int>dp(pairs.size(),1);
        sort(pairs.begin(),pairs.end());
        dp[0]=1;
        int ret=1;
        for(int i=1;i<pairs.size();i++)
        {
            for(int j=0;j<i;j++)
            {
                if(pairs[j][1]<pairs[i][0])
                {
                    dp[i]=max(dp[i],dp[j]+1);
                    ret=max(dp[i],ret);
                }
            }
        }
        return ret;
    }
};