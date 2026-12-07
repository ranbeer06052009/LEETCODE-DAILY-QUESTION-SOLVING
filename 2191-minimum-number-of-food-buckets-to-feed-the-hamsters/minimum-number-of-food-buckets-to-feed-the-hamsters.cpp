class Solution {
public:
    int minimumBuckets(string h) {
        int n=h.size();
        if(n==1){
            if(h[0]=='H')return -1;
            else return 0;
        }
        if((h[0]==h[1]&&h[0]=='H')||(h[n-1]==h[n-2]&&h[n-1]=='H'))return -1;
        vector<int> cnt(n,0);
        for(int i=0;i<n;i++){
            if(i>0&&i<n-1&&h[i]=='H'){
                if(h[i-1]=='H'&&h[i+1]=='H')return -1;
            }
            if(h[i]=='H'){
                if(i==0&&h[i+1]=='.')cnt[i+1]=1;
                else{
                    if(cnt[i-1]==1)continue;
                    else if(i<n-1&&h[i+1]=='.')cnt[i+1]=1;
                    else if(cnt[i-1]!=1&&h[i-1]=='.')cnt[i-1]=1;
                }
            }
        }
        int ans=count(cnt.begin(),cnt.end(),1);
        return ans;
    }
};