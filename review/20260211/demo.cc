#include<vector>
#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
class Solution1 {
public:
    int findSubstringInWraproundString(string s) {
        if(s.size()==1)
        {
            return 1;
        }
        vector<int>dp(s.size(),1);
        int temp=1;
        int ret=0;
        unordered_map<char,int>hash;
        hash[s[0]]=1;
        // unordered_map<char,int>visited;
        for(int i=1;i<s.size();i++)
        {
            if(((s[i]-'a')%26)==((s[i-1]-'a'+1)%26))
            {
                dp[i]=dp[i-1]+1;
                // temp++;
                // visited[s[i]]=1;
                hash[s[i]]=max(dp[i],hash[s[i]]);
            }
            else
            {
                
                hash[s[i]]=max(1,hash[s[i]]);
                // temp=1;
            }
        }
        // ret+=dp[dp.size()-1];
        // if(visited[s[s.size()-1]]==0)
        // hash[s[s.size()-1]]=max(hash[s[s.size()-1]],dp[dp.size()-1]);
        for(int i='a';i<='z';i++)
        {
            ret+=hash[i];
        }
        return ret;
    }
};

class Solution2 {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        if (arr.size() == 1) {
            return 1;
        }
        vector<int> dp(arr.size(), 0);
        int ret;
        if (arr[0] == arr[1]) {
            dp[0] = dp[1] = 1;
            ret = 1;
        } else {
            dp[0] = 1;
            dp[1] = 2;
            ret = 2;
        }
        // int ret=1;
        for (int i = 2; i < arr.size(); i++) {
            if ((arr[i] > arr[i - 1] && arr[i - 1] < arr[i - 2]) ||
                (arr[i] < arr[i - 1] && arr[i - 1] > arr[i - 2])) {
                dp[i] = dp[i - 1] + 1;
            } else {
                if (arr[i] == arr[i - 1]) {
                    dp[i] = 1;
                } else {
                    dp[i] = 2;
                }
            }
            ret = max(ret, dp[i]);
        }
        return ret;
    }
};

class Solution3 {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool>dp(s.size());
        unordered_map<string,int>hash;
        for(int i=0;i<wordDict.size();i++)
        {
            hash[wordDict[i]]=1;
        }

        for(int i=0;i<s.size();i++)
        {
            for(int j=0;j<=i;j++)
            {
                if(j==0)
                {
                    if(hash[s.substr(j,i-j+1)]==1)
                    {
                        dp[i]=true;
                        break;
                    }
                }
                else
                {
                    if(hash[s.substr(j,i-j+1)]==1&&dp[j-1]==true)
                    {
                        dp[i]=true;
                        break;
                    }
                }
            }
        }
        return dp[dp.size()-1];
    }
};
int main()
{
    string s1("abcdefghijkl");
    // cout<<"hello,world"<<endl;
    cout<<s1.substr(2,5)<<endl;
}