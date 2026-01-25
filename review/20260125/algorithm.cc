#include<vector>
#include<iostream>
using namespace std;
class Solution {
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
        return ret;
    }
};