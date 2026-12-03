
class Solution {
public:
    vector<int> topologicalSort(
        int n,
        vector<vector<int>>& adj
    ) {
        vector<int> indegree(n, 0);

        for (int i = 0; i < n; i++) {
            for (int x : adj[i]) {
                indegree[x]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        vector<int> ans;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (int x : adj[node]) {
                indegree[x]--;

                if (indegree[x] == 0)
                    q.push(x);
            }
        }

        if (ans.size() != n)
            return {};

        return ans;
    }

    vector<int> sortItems(
        int n,
        int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems
    ) {
        // Step 1: Assign unique groups
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        // Step 2: Create graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        // Step 3: Build dependencies
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                if (group[prev] == group[i]) {
                    itemGraph[prev].push_back(i);
                }
                else {
                    groupGraph[group[prev]].push_back(group[i]);
                }
            }
        }

        // Step 4: Sort groups
        vector<int> sortedGroups =
            topologicalSort(m, groupGraph);

        if (sortedGroups.empty())
            return {};

        // Step 5: Sort items
        vector<vector<int>> groupItems(m);

        for (int i = 0; i < n; i++) {
            groupItems[group[i]].push_back(i);
        }

        vector<int> result;

        for (int g : sortedGroups) {

            vector<int> sortedItems =
                topologicalSortGroup(groupItems[g], itemGraph);

            if (sortedItems.empty() && !groupItems[g].empty())
                return {};

            for (int x : sortedItems) {
                result.push_back(x);
            }
        }

        return result;
    }

    vector<int> topologicalSortGroup(
        vector<int>& items,
        vector<vector<int>>& adj
    ) {
        unordered_map<int, int> indegree;

        for (int x : items)
            indegree[x] = 0;

        for (int x : items) {
            for (int y : adj[x]) {
                if (indegree.count(y))
                    indegree[y]++;
            }
        }

        queue<int> q;

        for (int x : items) {
            if (indegree[x] == 0)
                q.push(x);
        }

        vector<int> ans;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (int x : adj[node]) {
                if (indegree.count(x)) {
                    indegree[x]--;

                    if (indegree[x] == 0)
                        q.push(x);
                }
            }
        }

        if (ans.size() != items.size())
            return {};

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna