class Solution {
  public:
    int closestToZero(vector<int> &arr) {
      // code here
      int n = arr.size();
      sort(arr.begin(), arr.end());

      int ans = INT_MAX;
      int i = 0, j = n - 1;

      while (i < j) {
        int sum = arr[i] + arr[j];
        
        if (abs(sum) < abs(ans)) {
          ans = sum;
        } 
        else if (abs(sum) == abs(ans)) {
          ans = max(ans, sum);
        }

        if (sum < 0) {
          i++;
        } 
        else {
          j--;
        }
      }
      return ans;
    }
};