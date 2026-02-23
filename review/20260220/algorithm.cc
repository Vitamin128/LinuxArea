#include<vector>
#include<string>
#include<iostream>
#include<climits>
using namespace std;
class Solution {
public:
    int minCut(string s) {
        vector<vector<int>>dpindex(s.size(),vector<int>(s.size(),0));
        for(int i=0;i<s.size();i++)
        {
            for(int j=0;j<=i;j++)
            {
                if(j==i)
                {
                    dpindex[i][j]=1;
                }
                else if(j+1==i&&s[j]==s[i])
                {
                    dpindex[i][j]=1;
                }
                else if(j+1<i&&s[j]==s[i]&&dpindex[i-1][j+1]==1)
                {
                    dpindex[i][j]=1;
                }
            }
        }
        int ret=INT_MAX;
        vector<int>dp(s.size()+1,0);
        for(int i=1;i<dp.size();i++)
        {
            for(int j=1;j<i+1;j++)
            {
                if(dpindex[i-1][j-1]==1)
                {
                    if(j==1)
                    {
                        dp[i]=0;
                        break;
                    }//15515121651456
                    else
                    {
                        if(dp[i]==0)
                        {
                            dp[i]=dp[j-1]+1;
                        }
                        else
                        {
                            dp[i]=min(dp[i],dp[j-1]+1);
                        }
                    }
                }
            }
        }
        return dp[dp.size()-1];
    }
};
int main()
{
    Solution object;
    object.minCut("adsda");
}