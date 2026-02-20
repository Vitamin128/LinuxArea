#include<vector>
#include<string>
#include<iostream>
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
        for(int i=0;i<dpindex.size();i++)
        {
            for(int j=0;j<dpindex[i].size();j++)
            {
                std::cout<<dpindex[i][j]<<" ";
            }
            std::cout<<std::endl;
        }
        return 0;
    }
};
int main()
{
    Solution object;
    object.minCut("adsda");
}