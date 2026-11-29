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

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        par.resize(n);
        for (int i = 0; i < n; i++) par[i] = i;

        vector<bool> res;
        for (auto& r : requests) {
            int a = find(r[0]);
            int b = find(r[1]);
            bool ok = true;
            if (a != b) {
                for (auto& s : restrictions) {
                    int x = find(s[0]);
                    int y = find(s[1]);
                    if ((x == a && y == b) || (x == b && y == a)) {
                        ok = false;
                        break;
                    }
                }
            }
            if (ok) par[a] = b;
            res.push_back(ok);
        }
        return res;
    }
};