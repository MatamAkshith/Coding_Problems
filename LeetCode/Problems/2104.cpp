// class Solution {
//    public:
//     long long subArrayRanges(vector<int>& nums) {
//         int n = nums.size();
//         long long res = 0;
//         for (int i = 0; i < n; i++) {
//             int mini = nums[i];
//             int maxi = nums[i];
//             for (int j = i; j < n; j++) {
//                 mini = min(mini, nums[j]);
//                 maxi = max(maxi, nums[j]);
//                 res += (maxi - mini);
//             }
//         }
//         return res;
//     }
// };
class Solution {
   public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        stack<int> st;
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || nums[st.top()] < nums[i])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                int right = i;
                ans += 1LL * nums[mid] * (mid - left) * (right - mid);
            }
            if (i < n) st.push(i);
        }
        while (!st.empty()) st.pop();
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || nums[st.top()] > nums[i])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                int right = i;
                ans -= 1LL * nums[mid] * (mid - left) * (right - mid);
            }
            if (i < n) st.push(i);
        }
        return ans;
    }
};