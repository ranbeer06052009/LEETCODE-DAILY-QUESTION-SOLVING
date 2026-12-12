class Solution {
    using ll =long long;
public:
    long long maxProduct(vector<int>& nums) {
        ll a=0,b=0;
        for(int x:nums){
            x=abs(x);
            if(x>a){
                b=a;
                a=x;
            }else if(x>b){
                b=x;
            }
        }
        return a*b*100000;
    }
};