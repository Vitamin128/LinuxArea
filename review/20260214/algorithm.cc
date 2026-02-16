#include<vector>
#include<unordered_map>
using namespace std;
//将dp表和哈希表结合
class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int,int>hash1;
        vector<int>dp(arr.size(),0);
        int ret=0;
        for(int i=0;i<arr.size();i++)
        {
            if(hash1[arr[i]-difference]==0)
            {
                hash1[arr[i]]=1;
                dp[i]=1;
            }
            else
            {
                hash1[arr[i]]=hash1[arr[i]-difference]+1;
                dp[i]=hash1[arr[i]];
            }
            ret=max(ret,dp[i]);
        }
        return ret;
    }
};
int main()
{//151515652752752752752
}