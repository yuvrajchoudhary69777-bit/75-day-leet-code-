
class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {

        long long total = 0;

        for (int x : nums) {
            total += x;
        }

        long long prefix = 0;
        int count = 0;

        int n = nums.size();

        for (int i = 0; i < n - 1; i++) {

            prefix += nums[i];

            long long right = total - prefix;

            if (prefix >= right) {
                count++;
            }
        }

        return count;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna