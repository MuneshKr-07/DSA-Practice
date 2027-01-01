class Solution {
  public:
    int subarraySum(vector<int> &arr) {
      // code here
      int n = arr.size();
      int sum = 0;

      for (int i = 0; i < n; i++) {
        int currSum = 0;

        for (int j = i; j < n; j++) {
          currSum += arr[j];
          sum += currSum;
        }
      }

      return sum;
    }
};