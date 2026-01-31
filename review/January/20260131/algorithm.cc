#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <string>
#include <queue>
#include <stack>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <bitset>
#include <complex>
#include <random>
#include <climits>
using namespace std;
class Solution {
public:
  int minPathSum(vector<vector<int>> &grid) {
    vector<vector<int>> dp(grid.size() + 1,
                           vector<int>(grid[0].size() + 1, INT_MAX));
    dp[1][1] = grid[0][0];
    for (int i = 1; i < dp.size(); i++) {
      for (int j = 1; j < dp[i].size(); j++) {
        if (i != 1 || j != 1)
          dp[i][j] = min(dp[i - 1][j], dp[i][j - 1]) + grid[i - 1][j - 1];
      }
    }
    return dp[grid.size()][grid[0].size()];
  }
};

class Solution1 {
public:
  int calculateMinimumHP(vector<vector<int>> &dungeon) {
    vector<vector<int>> dp(dungeon.size() + 1,
                           vector<int>(dungeon[0].size() + 1, INT_MAX));
    dp[dungeon.size()][dungeon[0].size() - 1] = 1;
    dp[dungeon.size() - 1][dungeon[0].size()] = 1;
    for (int i = dungeon.size() - 1; i >= 0; i--) {
      for (int j = dungeon[0].size() - 1; j >= 0; j--) {
        dp[i][j] = max(1, min(dp[i + 1][j], dp[i][j + 1]) - dungeon[i][j]);
      }
    }
    return dp[0][0];
  }
};

class Solution2 {
public:
  int massage(vector<int> &nums) {
    if (nums.size() == 0) {
      return 0;
    }
    if (nums.size() == 1) {
      return nums[0];
    }
    vector<int> arr1(nums.size(), 0);
    vector<int> arr2(nums.size(), 0);
    arr1[0] = nums[0];
    arr1[1] = nums[0];
    arr2[1] = nums[1];
    for (int i = 2; i < nums.size(); i++) {
      arr2[i] = max(arr1[i - 2] + nums[i], arr2[i - 1]);
      arr1[i] = max(arr2[i - 2] + nums[i], arr1[i - 1]);
    }
    return max(arr1[nums.size() - 1], arr2[nums.size() - 1]);
  }
};

int main()
{

}