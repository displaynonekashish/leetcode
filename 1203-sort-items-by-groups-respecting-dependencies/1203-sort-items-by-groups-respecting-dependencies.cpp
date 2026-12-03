class Solution {
public:
    vector<int> topo(vector<vector<int>>& g, vector<int> in) {
        int n = g.size();
        queue<int> q;
        
        for(int i = 0; i < n; i++) {
            if(in[i] == 0) q.push(i);
        }
        
        vector<int> ans;
        
        while(!q.empty()) {
            int x = q.front();
            q.pop();
            ans.push_back(x);
            
            for(int y : g[x]) {
                in[y]--;
                if(in[y] == 0) q.push(y);
            }
        }
        
        return ans;
    }
    
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }
        
        vector<vector<int>> g(n);
        vector<int> in(n, 0);
        
        for(int i = 0; i < n; i++) {
            for(int x : beforeItems[i]) {
                g[x].push_back(i);
                in[i]++;
            }
        }
        
        vector<int> items = topo(g, in);
        
        if(items.size() != n) return {};
        
        vector<vector<int>> gg(m);
        vector<int> gin(m, 0);
        
        for(int i = 0; i < n; i++) {
            for(int x : beforeItems[i]) {
                if(group[x] != group[i]) {
                    gg[group[x]].push_back(group[i]);
                    gin[group[i]]++;
                }
            }
        }
        
        vector<int> groups = topo(gg, gin);
        
        if(groups.size() != m) return {};
        
        vector<vector<int>> v(m);
        
        for(int x : items) {
            v[group[x]].push_back(x);
        }
        
        vector<int> ans;
        
        for(int x : groups) {
            for(int y : v[x]) {
                ans.push_back(y);
            }
        }
        
        return ans;
    }
};