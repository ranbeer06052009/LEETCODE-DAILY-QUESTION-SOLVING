class Solution {
private:
    vector<int> topoSort(int &V, const vector<vector<int>> &adj){
        vector<int> indegree(V,0);
        for(int i=0; i<V; i++){
            for(auto it:adj[i]){
                indegree[it]++;
            }
        }
        queue<int> q;
        for(int i=0; i<V; i++){
            if(indegree[i]==0)q.push(i);
        }
        vector<int> topo;
        topo.reserve(V);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            topo.push_back(node);
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }
        }
        return (int)topo.size() == V ? topo : vector<int>{};
    }
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int gid=m;
        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=gid;
                gid++;
            }
        }
        vector<vector<int>> item_adj(n),gr_adj(gid);
        for(int i=0;i<n;i++){
            for(int j:beforeItems[i]){
                item_adj[j].push_back(i);
                if(group[j]!=group[i]){
                    gr_adj[group[j]].push_back(group[i]);
                }
            }
        }
        vector<int> item_order = topoSort(n, item_adj);
        if (item_order.empty()) return {};

        vector<int> group_order = topoSort(gid, gr_adj);
        if (group_order.empty()) return {};

        vector<vector<int>> grouped_items(gid);
        for (int item : item_order) {
            grouped_items[group[item]].push_back(item);
        }

        vector<int> ans;
        ans.reserve(n);
        for (int grp : group_order) {
            for (int item : grouped_items[grp]) {
                ans.push_back(item);
            }
        }
        return ans;
    }
};