class Solution {
  public:
    vector<vector<int>> triplets(vector<int> &arr) {
      // code here
      int n = arr.size();
      if (n == 0) {
        return {};
      }
      
      sort(arr.begin(), arr.end());
      vector<vector<int>> ans;

      for (int i = n - 1; i >= 2; i--) {
          
        if (i < n - 1 && arr[i] == arr[i + 1]) {
          continue;
        }
        
        int st = 0, end = i - 1;

        while (st < end) {
            
          long long threeSum = 1LL * arr[st] + arr[end] + arr[i];
          
          if (threeSum == 0) {
            ans.push_back({arr[st], arr[end], arr[i]});
            st++;
            end--;

            while (st < end && arr[st] == arr[st - 1]) {
              st++;
            }
            while (st < end && arr[end] == arr[end + 1]) {
              end--;
            }
          } 
          else if (threeSum < 0) {
            st++;
          } 
          else {
            end--;
          }
        }
      }
      
      sort(ans.begin(), ans.end());
      return ans;
    }
};
