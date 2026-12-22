class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26, 0);
        for (char c : s) f[c - 'a']++;
        sort(f.begin(), f.end());
        int ans = 0;
        for (int i = 0; i < 26 - k; i++) ans += f[i];
        return ans;
    }
};