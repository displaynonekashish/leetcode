class Solution {
public:
    vector<int> par;

    int find(int x) {
        while (par[x] != x) {
            par[x] = par[par[x]];
            x = par[x];
        }
        return x;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        par.resize(n);
        for (int i = 0; i < n; i++) par[i] = i;

        for (auto& p : pairs) {
            int a = find(p[0]);
            int b = find(p[1]);
            if (a != b) par[a] = b;
        }

        vector<vector<int>> g(n);
        for (int i = 0; i < n; i++) g[find(i)].push_back(i);

        for (int i = 0; i < n; i++) {
            if (g[i].empty()) continue;
            string t;
            for (int j : g[i]) t += s[j];
            sort(t.begin(), t.end());
            for (int k = 0; k < (int)g[i].size(); k++) s[g[i][k]] = t[k];
        }
        return s;
    }
};