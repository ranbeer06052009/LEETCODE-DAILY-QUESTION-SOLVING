
class Solution {
public:
    int dfs(int i, vector<vector<int>>& adjls, vector<bool>& vis,int &cnt) {
        vis[i] = true;
        cnt++;
        int deg=adjls[i].size();;
        for (int j : adjls[i]) {
            if (!vis[j]) {
                deg+=dfs(j, adjls, vis,cnt);
            }
        }
        return deg;
    }
    int makeConnected(int n, vector<vector<int>>& c) {
        vector<vector<int>> adj(n);
        for(int i=0;i<c.size();i++){
            adj[c[i][0]].push_back(c[i][1]);
            adj[c[i][1]].push_back(c[i][0]);
        }
        
        vector<bool> vis(n,false);
        int extra=0,count=0;;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                count++;
                int cnt=0;
                int deg=dfs(i,adj,vis,cnt);
                int ed=deg/2;
                extra+=max(0,ed+1-cnt);
            }
        }
        return (extra-count+1>=0)?count-1:-1;
    }
};