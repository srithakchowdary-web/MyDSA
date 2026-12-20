class Solution {
public:
    //int MOD = 10000000007;
    long long subArrayRanges(vector<int>& nums) {
        int i,j,n=nums.size() ;
        long long ans =0;
        
        for(i=0;i<n-1;++i){
            int mn = nums[i];
            int mx = nums[i];
            for(j=i+1;j<n;++j){
                mn = nums[j] < mn ? nums[j] : mn;
                mx = max(mx, nums[j]);
                ans += (long long)mx - mn;      
            }
        }
        return ans;
    }
};