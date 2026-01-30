#include <iostream>
#include <climits>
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
using namespace std;
class Solution2 {
public:
  int uniquePathsWithObstacles(vector<vector<int>> &obstacleGrid) {
    vector<vector<int>> dp(obstacleGrid.size() + 1,
                           vector<int>(obstacleGrid[0].size() + 1, 0));
    if (obstacleGrid[0][0] != 1)
      dp[1][1] = 1;
    for (int i = 1; i < dp.size(); i++) {
      for (int j = 1; j < dp[0].size(); j++) {
        if ((i != 1 || j != 1) && obstacleGrid[i - 1][j - 1] != 1) {
          dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
      }
    }
    return dp[obstacleGrid.size()][obstacleGrid[0].size()];
  }
};
class Solution1 {
public:
  int jewelleryValue(vector<vector<int>> &frame) {
    vector<vector<int>> dp(frame.size() + 1,
                           vector<int>(frame[0].size() + 1, 0));
    dp[1][1] = frame[0][0];
    for (int i = 1; i < dp.size(); i++) {
      for (int j = 1; j < dp[i].size(); j++) {
        if (i != 1 || j != 1) {
          dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + frame[i - 1][j - 1];
        }
        // dp[i][j]=
      }
    }
    return dp[frame.size()][frame[0].size()];
  }
};

class Solution {
public:
  int minFallingPathSum(vector<vector<int>> &matrix) {
    vector<vector<int>> dp(matrix.size(),
                           vector<int>(matrix[0].size() + 2, INT_MAX));
    for (int i = 0; i < matrix[0].size(); i++) {
      dp[0][i + 1] = matrix[0][i];
    }
    for (int i = 1; i < matrix.size(); i++) {
      for (int j = 0; j < matrix[i].size(); j++) {
        dp[i][j + 1] =
            min(min(dp[i - 1][j], dp[i - 1][j + 1]), dp[i - 1][j + 2]) +
            matrix[i][j];
      }
    }
    int ret = INT_MAX;
    for (int i = 1; i < dp[0].size() - 1; i++) {
      ret = min(ret, dp[dp.size() - 1][i]);
    }
    return ret;
  }
};
int main()
{
    Solution object;
    vector<vector<int>> matrix = {{2,1,3},{6,5,4},{7,8,9}};
    object.minFallingPathSum(matrix);
    return 0;
}