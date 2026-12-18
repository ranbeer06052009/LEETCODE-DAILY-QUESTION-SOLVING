class Solution {
    using ll =long long;
public:
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
      int n=nums.size();
      vector<ll> prefn(n+1,0),prefc(n+1,0);
      for(int i=0;i<n ;i++){
        prefn[i+1]=prefn[i]+nums[i];
        prefc[i+1]=prefc[i]+cost[i];
      } 
      vector<ll> dp(n+1,LLONG_MAX);
      dp[0]=0;
      for(int l=0;l<n;l++){
        ll b=dp[l]+k*(prefc[n]-prefc[l]);
        for(int r=l+1;r<=n;r++){
            ll c=b+prefn[r]*(prefc[r]-prefc[l]);
            dp[r]=min(dp[r],c);
        }
      }

      return dp[n];
    }
};