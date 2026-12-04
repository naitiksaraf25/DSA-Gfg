class Solution {
public:
    int maxSum(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && st.top() >= arr[i]) {
                int topVal = st.top();
                st.pop();
                maxi = max(maxi, topVal + arr[i]);

                if (!st.empty()) {
                    maxi = max(maxi, topVal + st.top());
                }
            }
            st.push(arr[i]);
        }
        while (st.size() > 1) {
            int topVal = st.top();
            st.pop();
            maxi = max(maxi, topVal + st.top());
        }

        return maxi;
    }
};