class Solution {
  public:
    int maxWater(vector<int> &arr) {
      // code here
      int n = arr.size();
      if (n == 0)
        return -1;
      vector<int> prefix(n);
      vector<int> suffix(n);
      prefix[0] = arr[0];
      for (int i = 1; i < n; i++) {
        prefix[i] = max(prefix[i - 1], arr[i]);
      }
      suffix[n - 1] = arr[n - 1];
      for (int i = n - 2; i >= 0; i--) {
        suffix[i] = max(suffix[i + 1], arr[i]);
      }
      int total = 0;
      int left, right;
      for (int i = 0; i < n; i++) {
        left = prefix[i], right = suffix[i];
        if (arr[i] < left && arr[i] < right) {
          total += min(left, right) - arr[i];
        }
      }
      return total;
    }
};