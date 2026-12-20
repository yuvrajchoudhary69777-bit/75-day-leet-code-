#include <stack>
#include <vector>

using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = static_cast<int>(nums.size());

        auto sumExtremes = [&](bool isMax) -> long long {
            long long total = 0;
            stack<int> st;

            for (int i = 0; i <= n; ++i) {
                while (!st.empty() && (i == n || (isMax ? nums[st.top()] < nums[i]
                                                         : nums[st.top()] > nums[i]))) {
                    int mid = st.top();
                    st.pop();
                    int left = st.empty() ? -1 : st.top();
                    int right = i;
                    long long count = static_cast<long long>(mid - left) * (right - mid);
                    total += static_cast<long long>(nums[mid]) * count;
                }
                st.push(i);
            }
            return total;
        };

        return sumExtremes(true) - sumExtremes(false);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna