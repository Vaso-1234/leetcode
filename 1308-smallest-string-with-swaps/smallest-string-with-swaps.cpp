
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa != pb)
            parent[pa] = pb;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (auto &p : pairs)
            unite(p[0], p[1]);

        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++)
            mp[find(i)].push_back(s[i]);

        for (auto &it : mp)
            sort(it.second.begin(), it.second.end(), greater<char>());

        for (int i = 0; i < n; i++) {
            int root = find(i);
            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};
