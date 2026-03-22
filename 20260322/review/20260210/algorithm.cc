#include<vector>
#include<climits>
using namespace std;
class Solution0 {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        vector<int>dp(nums.size(),0);
        int ret=0;
        int temp=0;
        //temp的连续性
        for(int i=2;i<nums.size();i++)
        {
            if((nums[i]-nums[i-1])==(nums[i-1]-nums[i-2]))
            {
                dp[i]=dp[i-1]+temp+1;
                temp++;
                // ret=max(ret,dp[i]);
            }
            else
            {
                temp=0;
                ret+=dp[i-1];
            }
        }
        ret+=dp[nums.size()-1];
        return ret;
    }
};
class Solution1 {
public:
    int maxProduct(vector<int>& nums) {
        vector<int>dpmax(nums.size(),0);
        vector<int>dpmin(nums.size(),0);
        dpmax[0]=nums[0];
        dpmin[0]=nums[0];
        //乘积最大则要正负交替得执行
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]<0)
            {
                dpmax[i]=max(nums[i],dpmin[i-1]*nums[i]);
                dpmin[i]=min(nums[i],dpmax[i-1]*nums[i]);
            }
            else if(nums[i]>0)
            {
                dpmax[i]=max(nums[i],dpmax[i-1]*nums[i]);
                dpmin[i]=min(nums[i],dpmin[i-1]*nums[i]);
            }
            else
            {
                dpmax[i]=0;
                dpmin[i]=0;
            }
        }
        int ret=INT_MIN;
        for(int i=0;i<dpmax.size();i++)
        {
            ret=max(ret,dpmax[i]);
        }
        return ret;
    }
};
class Solution2 {
public:
    int getMaxLen(vector<int>& nums) {
        vector<int>positive(nums.size(),0);
        vector<int>negative(nums.size(),0);
        if(nums[0]>0)
        {
            positive[0]=1;
        }
        if(nums[0]<0)
        {
            negative[0]=1;
        }
        //有时positive的前置值为0,所以要区分情况
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]>0)
            {
                positive[i]=positive[i-1]+1;
                if(negative[i-1]!=0)
                negative[i]=negative[i-1]+1;
            }
            else if(nums[i]<0)
            {
                if(negative[i-1]!=0)
                {
                    positive[i]=negative[i-1]+1;
                }
                if(positive[i-1]!=0)
                {
                    negative[i]=positive[i-1]+1;
                }
                else
                {
                    negative[i]=1;
                }
            }
        }
        int ret=0;
        for(int i=0;i<positive.size();i++)
        {
            ret=max(ret,positive[i]);
        }
        return ret;
    }
};