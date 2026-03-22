#include<iostream>
#include<algorithm>
using namespace std;
class Solution {
public:
    int dfs(int start,int end)
    {
        if(start<=end)
        {
            return 0;
        }
        if(start+1==end)
        {
            return min(start,end);
        }
        if(start+2==end)
        {
            return (start+end)/2;
        }
        int mid=end-3;
        return mid+max(dfs(start,mid-1),dfs(mid+1,end));
    }
    int getMoneyAmount(int n) {
        return dfs(1,n);
    }
};
int main()
{
    Solution object;
    object.getMoneyAmount(10);
}