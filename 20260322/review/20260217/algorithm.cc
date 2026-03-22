#include<vector>
#include<unordered_map>
using namespace std;
class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        vector<vector<int>>dp(nums.size(),vector<int>(1001,1));
        int ans=2;
        for(int i=1;i<nums.size();i++)
        {
            for(int j=0;j<i;j++)
            {
                int cap=nums[i]-nums[j]+500;
                dp[i][cap]=max(dp[i][cap],dp[j][cap]+1);
                ans=max(ans,dp[i][cap]);
            }
        }
        return ans;
    }
};
class Solution1 {
public:
    int lenLongestFibSubseq(vector<int>& arr) {
        unordered_map<int,int>hash;
        for(int i=0;i<arr.size();i++)
        {
            hash[arr[i]]=i;
        }
        int ret=0;
        vector<vector<int>>dp(arr.size(),vector<int>(arr.size(),0));
        //dp表一次用来记录两个位置i和j为结尾的最大长度
        for(int i=2;i<arr.size();i++)
        {
            for(int j=1;j<i;j++)
            {
                int object=arr[i]-arr[j];
                if(hash.find(object)!=hash.end()&&hash[object]<j)
                {
                    if(dp[j][hash[object]]==0)
                    {
                        dp[i][j]=3;
                    }
                    else
                    {
                        dp[i][j]=dp[j][hash[object]]+1;
                    }
                }
                ret=max(dp[i][j],ret);
            }
        }
        return ret;
    }
};
int main()
{
    
}