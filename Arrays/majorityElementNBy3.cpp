class Solution {
  public:
    vector<int> findMajority(vector<int> &arr) {
      // code here
      int n = arr.size();
      unordered_map<int, int> mp;
      vector<int> ans;

      for (auto val : arr) {
        mp[val]++;
      }

      for (auto val : mp) {

        if (val.second > n / 3) {
          ans.push_back(val.first);
        }
      }
      
      sort(ans.begin(), ans.end());
      return ans;
    }
};