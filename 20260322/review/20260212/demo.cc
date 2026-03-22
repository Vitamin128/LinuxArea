#include <algorithm>
#include<vector>
#include<iostream>
using namespace std;
class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        if(pairs.size()==1)
        {
            return 1;
        }
        vector<int>dp(pairs.size(),1);
        sort(pairs.begin(),pairs.end());
        dp[0]=1;
        int ret=0;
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
        for(int i=0;i<pairs.size();i++)
        {
            cout<<pairs[i][0]<<":"<<pairs[i][1]<<endl;
        }
        for(int i=0;i<dp.size();i++)
        {
            cout<<dp[i]<<" ";
        }
        return ret;
    }
};
int main()
{
    vector<vector<int>>array({{-6,9},{1,6},{8,10},{-1,4},{-6,-2},{-9,8},{-5,3},{0,3}});
    Solution object;
    object.findLongestChain(array);

}