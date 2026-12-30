class Solution {
  public:
    int maxProfit(vector<int> &arr) {
      // code here
      int n = arr.size();

      int profit = 0;
      int minDay = arr[0];

      for (int i = 1; i < n; i++) {
        if (minDay > arr[i]) {
          minDay = arr[i];
        } 
        else {
          profit = max(profit, arr[i] - minDay);
        }
      }

      return profit;
    }
};
