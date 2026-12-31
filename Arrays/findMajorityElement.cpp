class Solution {
  public:
    int majorityElement(vector<int> &arr) {
      // code here
      int n = arr.size();
      if (n == 0) {
        return -1;
      }
      
      int candidate = arr[0];
      int count = 1;

      for (int i = 1; i < n; i++) {

        if (count == 0) {
          candidate = arr[i];
          count = 1;
        } 
        else if (candidate == arr[i]) {
          count++;
        } 
        else {
          count--;
        }
      }

      count = 0;
      for (auto val : arr) {
        if (val == candidate) {
          count++;
        }
      }

      return (count > n / 2) ? candidate : -1;
    }
};