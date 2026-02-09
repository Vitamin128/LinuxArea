#include<vector>
using namespace std;
class Solution0 {
public:
  int maxProfit(vector<int> &prices) {
    vector<vector<int>> dp(prices.size(), vector<int>(3, 0));
    dp[0][0] -= prices[0];
    for (int i = 1; i < prices.size(); i++) {
      dp[i][0] = max(dp[i - 1][0], dp[i - 1][2] - prices[i]);
      dp[i][1] = dp[i - 1][0] + prices[i];
      dp[i][2] = max(dp[i - 1][2], dp[i - 1][1]);
    }
    return max(dp[prices.size() - 1][1], dp[prices.size() - 1][2]);
  }
};
class Solution1 {
public:
  int maxProfit(vector<int> &prices, int fee) {
    vector<vector<int>> dp(prices.size(), vector<int>(3, 0));
    dp[0][0] -= prices[0];
    for (int i = 1; i < prices.size(); i++) {
      dp[i][0] = max(dp[i - 1][0], dp[i - 1][1] - prices[i]);
      dp[i][1] = max(dp[i - 1][1], dp[i - 1][0] + prices[i] - fee);
    }
    return dp[prices.size() - 1][1];
  }
};
class Solution2 {
public:
  int maxProfit(int k, vector<int> &prices) {
    vector<vector<int>> buy(k, vector<int>(prices.size(), 0));
    vector<vector<int>> sell(k, vector<int>(prices.size(), 0));
    for (int i = 0; i < k; i++) {
      buy[i][0] -= prices[0];
    }
    for (int i = 1; i < prices.size(); i++) {
      buy[0][i] = max(buy[0][i - 1], -prices[i]);
      sell[0][i] = max(sell[0][i - 1], buy[0][i - 1] + prices[i]);
      for (int j = 1; j < k; j++) {
        buy[j][i] = max(buy[j][i - 1], sell[j - 1][i - 1] - prices[i]);
        sell[j][i] = max(sell[j][i - 1], buy[j][i - 1] + prices[i]);
      }
    }
    return sell[k - 1][prices.size() - 1];
  }
};

class Solution3 {
public:
  int maxProfit(vector<int> &prices) {
    vector<int> buy1(prices.size(), 0);
    vector<int> sell1(prices.size(), 0);
    vector<int> buy2(prices.size(), 0);
    vector<int> sell2(prices.size(), 0);
    buy1[0] -= prices[0], buy2[0] -= prices[0];
    for (int i = 1; i < prices.size(); i++) {
      buy1[i] = max(buy1[i - 1], -prices[i]);
      sell1[i] = max(sell1[i - 1], buy1[i - 1] + prices[i]);
      buy2[i] = max(buy2[i - 1], sell1[i - 1] - prices[i]);
      sell2[i] = max(sell2[i - 1], buy2[i - 1] + prices[i]);
    }
    return sell2[prices.size() - 1];
  }
};