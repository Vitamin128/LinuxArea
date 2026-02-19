#include<vector>
#include<string>
using namespace std;
class Solution0 {
public:
    int countSubstrings(string s) {
        vector<vector<int>>dp(s.size(),vector<int>(s.size(),0));
        int ret=0;
        for(int i=0;i<s.size();i++)
        {
            for(int j=0;j<=i;j++)
            {
                if(j==i)
                {//15415415120212
                    dp[i][j]=1;
                }
                else if(j+1==i&&s[j]==s[i])
                {
                    dp[i][j]=1;
                }
                else if(j+1<i&&s[j]==s[i]&&dp[i-1][j+1]==1)
                {
                    dp[i][j]=1;
                }
                ret+=dp[i][j];
            }
        }
        return ret;
    }
};
class Solution1 {
public:
    //二位数组的dp中的i和j表示边界的下标
    string longestPalindrome(string s) {
        vector<vector<int>>dp(s.size(),vector<int>(s.size(),0));
        int ret=0;
        string retstring;
        for(int i=0;i<s.size();i++)
        {
            for(int j=0;j<=i;j++)
            {
                if(i==j)
                {
                    dp[i][j]=1;
                }
                else if(j+1==i&&s[j]==s[i])
                {
                    dp[i][j]=2;
                }
                else
                {
                    if(s[j]==s[i]&&dp[i-1][j+1]!=0)
                    {
                        dp[i][j]=dp[i-1][j+1]+2;
                    }
                }
                if(dp[i][j]>ret)
                {
                    retstring=s.substr(j,i-j+1);
                    ret=dp[i][j];
                }
            }
        }
        return retstring;
    }
};