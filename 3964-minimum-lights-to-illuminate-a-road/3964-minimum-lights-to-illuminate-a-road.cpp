#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left] += 1;
                diff[right + 1] -= 1;
            }
        }

        int ans = 0;
        int currCoverage = 0;
        int i = 0;

        while (i < n) {
            currCoverage += diff[i];
            if (currCoverage == 0) {
                ans++;
                for (int j = i + 1; j < min(n, i + 3); ++j) {
                    currCoverage += diff[j];
                }
                i += 3;
            } else {
                i++;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna