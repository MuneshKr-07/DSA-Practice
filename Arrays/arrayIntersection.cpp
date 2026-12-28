class Solution {
  public:
    vector<int> findIntersection(vector<int> &a, vector<int> &b) {
      // code here
      unordered_set<int> st;
      vector<int> ans;

      for (auto val : b) {
        st.insert(val);
      }

      for (auto val : a) {
        if (st.count(val)) {
          ans.push_back(val);
        }
      }

      return ans;
    }
};