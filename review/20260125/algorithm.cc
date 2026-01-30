#include<vector>
#include<iostream>
#include<cmath>
#include<string>
using namespace std;
class Solution9 {
public:
    int numDecodings(string s) {
        if(s[0]=='0')
        {
            return 0;
        }
        int n = s.size();
        vector<int> f(n + 1);
        f[0] = 1;
        f[1]=1;
        for (int i = 2; i <= n; ++i) {
            if (s[i - 1] != '0') {
                f[i] = f[i - 1];
            }
            if ((s[i - 2] - '0') * 10 + (s[i - 1] - '0') <= 26&&(s[i - 2] - '0') * 10 + (s[i - 1] - '0') >=10) {
                f[i] += f[i - 2];
            }
        }
        return f[n];
    }
};
class Solution8 {
public:
    vector<int> rotateElements(vector<int>& nums, int k) {
        if(k==0||nums.size()==1)
        {
            return nums;
        }
        vector<int>copyarray;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>=0)
            {
                copyarray.push_back(nums[i]);   
            }
        }
        if(copyarray.size()==1||copyarray.size()==0)
        {
            return nums;
        }
        vector<int>array;
        k=k%copyarray.size();
        for(int i=k;i<copyarray.size();i++)
        {
            array.push_back(copyarray[i]);
        }
        for(int i=0;i<k;i++)
        {
            array.push_back(copyarray[i]);
        }
        int index=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>=0)
            {
                nums[i]=array[index];
                index++;
            }
        }
        return nums;
    }
};
class Solution {
public:
// 计算 C(n, m) -> C(size, number)
long long mathing(int n, int m) {
    if (m < 0 || m > n) return 0;
    // 优化：利用对称性 C(n, m) == C(n, n-m)
    if (m > n / 2) m = n - m; 
    
    long long res = 1;
    for (int i = 1; i <= m; ++i) {
        // 先乘后除。
        // 注意：res * (n - i + 1) 可能会超过 long long，
        // 这里强制转为 __int128 避免中间过程溢出，运算完再转回 long long
        // 如果你的环境不支持 __int128，且数据较小，可以直接用 long long
        res = (long long)(res * (n - i + 1) / i);
    }
    return res;
}
    // long long mathing(int number,int size)
    // {
    //     long long num1=1;
    //     for(int i=1;i<=number;i++)
    //     {
    //         num1=num1*i;
    //     }
    //     long long num2=1;
    //     for(int i=1;i<=number;i++)
    //     {
    //         num2=num2*size;
    //         size--;
    //     }
    //     long long num=num2/num1;
    //     return num;
    // }
    long long nthSmallest(long long n, int k) {
        vector<long long>array;
        for(int i=50;i>=0;i--)
        {
            long long temp=mathing(i,k);
            if(temp<n)
            {
                array.push_back(i);
                n=n-temp;
                k--;
            }
        }
        long long ret=0;
        for (int j=0;j<array.size();j++) {
            ret+=pow(2,array[j]);
        }
        return ret;
    }
};

class Solution1 {
public:
    int minimumPrefixLength(vector<int>& nums) {
        vector<int>counts(nums.size(),0);
        int ret=0;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]<=nums[i-1])
            {
                ret=i;
            }
        }
        return ret;///
    }
};