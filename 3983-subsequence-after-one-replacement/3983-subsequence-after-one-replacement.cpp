class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> prefix(n + 1, 0);
        vector<int> suffix(n + 1, 0);

        int j = 0;

        for (int i = 0; i < n; i++) {
            if (j < m && s[i] == t[j]) {
                j++;
            }
            prefix[i + 1] = j;
        }

        j = 0;

        for (int i = n - 1; i >= 0; i--) {
            if (j < m && s[i] == t[m - 1 - j]) {
                j++;
            }
            suffix[i] = j;
        }

        if (prefix[n] == m) return true;

        for (int i = 0; i < n; i++) {
            if (prefix[i] + suffix[i + 1] >= m - 1) {
                return true;
            }
        }

        return false;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna