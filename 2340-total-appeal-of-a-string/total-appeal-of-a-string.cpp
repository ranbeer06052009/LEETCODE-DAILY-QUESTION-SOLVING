class Solution {
public:
    long long appealSum(string s) {
        vector<int> ls(26,0);
        long long cur=0,ans=0;
        for(size_t i=0;i<s.size();i++){
            int c=s[i]-'a';
            cur+=(i+1-ls[c]);
            ans+=cur;
            ls[c]=i+1;
        }
        return ans;
    }
};