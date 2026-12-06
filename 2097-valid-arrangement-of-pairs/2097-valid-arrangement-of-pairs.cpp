class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> g;
        unordered_map<int, int> deg;
        for (auto& p : pairs) {
            g[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }
        int start = pairs[0][0];
        for (auto& d : deg) {
            if (d.second == 1) {
                start = d.first;
                break;
            }
        }
        vector<vector<int>> res;
        vector<int> st;
        st.push_back(start);
        while (!st.empty()) {
            int u = st.back();
            if (!g[u].empty()) {
                int v = g[u].back();
                g[u].pop_back();
                st.push_back(v);
            } else {
                st.pop_back();
                if (!st.empty()) {
                    res.push_back({st.back(), u});
                }
            }
        }
        reverse(res.begin(), res.end());
        return res;
    }
};