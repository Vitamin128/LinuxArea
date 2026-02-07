#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <string>
#include <set>
#include <map>
#include <cmath>
#include <cstring>
#include <cstdio>
#include <cstdlib>
using namespace std;
class Solution {
public:
  int rob(vector<int> &nums) {
    vector<int> arr0(nums.size(), 0);
    vector<int> arr1(nums.size(), 0);
    arr0[0] = nums[0];
    arr0[1] = nums[0];
    arr1[1] = nums[1];
    arr1[0] = 0;
    for (int i = 2; i < nums.size(); i++) {
      arr0[i] = max(arr0[i - 2] + nums[i], arr1[i - 1]);
      arr1[i] = max(arr0[i - 1], arr1[i - 2] + nums[i]);
    }
    for(int i=0;i<arr0.size();i++)
    {
        cout << arr0[i] << " ";
    }
    cout << endl;
    for(int i=0;i<arr1.size();i++)
    {
        cout << arr1[i] << " ";
    }
    cout << endl;
    return max(arr0[nums.size() - 2], arr1[nums.size() - 1]);////////1212114242
  }
};
int main()
{
    Solution object;
    vector<int> nums = {2,3,2};
    cout << object.rob(nums) << endl;
    return 0;
}