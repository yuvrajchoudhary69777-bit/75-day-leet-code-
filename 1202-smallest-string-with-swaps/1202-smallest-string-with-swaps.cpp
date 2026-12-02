class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Step 1: Connect indices
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 2: Group characters
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        // Step 3: Sort characters in each component
        for (auto &it : mp) {
            vector<int>& indices = it.second;

            string chars = "";

            for (int idx : indices)
                chars += s[idx];

            sort(chars.begin(), chars.end());
            sort(indices.begin(), indices.end());

            // Step 4: Put sorted characters back
            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna