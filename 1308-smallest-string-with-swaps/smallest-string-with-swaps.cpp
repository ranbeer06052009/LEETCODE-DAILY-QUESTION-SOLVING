
class Solution {
    struct DSU {
        vector<int> p, sz;
        DSU(int n) : p(n), sz(n, 1) {
            iota(p.begin(), p.end(), 0);
        }
        int find(int x) {
            return p[x] == x ? x : p[x] = find(p[x]);
        }
        void unite(int a, int b) {
            a = find(a);
            b = find(b);
            if (a != b) {
                if (sz[a] < sz[b]) swap(a, b);
                p[b] = a;
                sz[a] += sz[b];
            }
        }
    };
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();
        DSU dsu(n);
        for (const auto& pr : pairs) {
            dsu.unite(pr[0], pr[1]);
        }
        vector<vector<int>> idx(n);
        vector<string> chars(n);
        for (int i = 0; i < n; ++i) {
            int r = dsu.find(i);
            idx[r].push_back(i);
            chars[r].push_back(s[i]);
        }

        for (int r = 0; r < n; ++r) {
            if (idx[r].empty()) continue;
            sort(chars[r].begin(), chars[r].end());
            for (int k = 0; k < (int)idx[r].size(); ++k) {
                s[idx[r][k]] = chars[r][k];
            }
        }

        return s;
    }
};