class Solution {
public:
    int minGenerations(vector<vector<int>>& points, vector<int>& target) {

        set<vector<int>> st;

        for (auto &p : points) {
            st.insert(p);
        }

        if (st.count(target)) return 0;

        int gen = 0;

        while (true) {

            vector<vector<int>> v(st.begin(), st.end());

            set<vector<int>> next;

            int n = v.size();

            for (int i = 0; i < n; i++) {
                for (int j = i + 1; j < n; j++) {

                    vector<int> mid = {
                        (v[i][0] + v[j][0]) / 2,
                        (v[i][1] + v[j][1]) / 2,
                        (v[i][2] + v[j][2]) / 2
                    };

                    if (!st.count(mid)) {
                        next.insert(mid);
                    }
                }
            }

            if (next.empty()) return -1;

            gen++;

            if (next.count(target)) return gen;

            for (auto &p : next) {
                st.insert(p);
            }
        }

        return -1;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna