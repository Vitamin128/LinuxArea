#include<vector>
#include<iostream>
using namespace std;

class Solution1 {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int>All(cost.size(),0);
        All[0]=cost[0];
        All[1]=cost[1];
        for(int i=2;i<cost.size();i++)
        {
            All[i]=min(All[i-1],All[i-2])+cost[i];
        }
        return min(All[All.size()-1],All[All.size()-2]);
    }
};

class Solution2 {
public:
    int waysToStep(int n) {
        vector<long long>array{1,2,4};
        if(n<=3)
        {
            return array[n-1]; 
        }
        for(int i=4;i<=n;i++)
        {
            array.push_back((array[i-2]+array[i-3]+array[i-4])%1000000007);
        }
        return array[array.size()-1];
    }
};

class Solution3 {
public:
    // int num1=0,num2=1;
    // vector<int>array(50);
    int tribonacci(int n) {
    vector<int>array(50);

        array[0]=0;
        array[1]=1;
        array[2]=1;

        for(int i=3;i<=n;i++)
        {
            array[i]=array[i-1]+array[i-2]+array[i-3];
        }
        return array[n];
    }
};

class Solution4 {
public:
    int numDecodings(string s) {
        vector<int>nums(s.size()+1,0);
        if(s[0]=='0')
        {
            return 0;
        }
        nums[0]=1;
        nums[1]=1;
        for(int i=1;i<s.size();i++)
        {
            int a=(s[i-1]-'0')*10+s[i]-'0';
            int b=s[i]-'0';
            if(b>0&&b<=9)
            {
                nums[i+1]=nums[i];
            }
            if(a>=10&&a<=26)
            {
                nums[i+1]+=nums[i-1];
            }
        }
        return nums[s.size()];
    }
};