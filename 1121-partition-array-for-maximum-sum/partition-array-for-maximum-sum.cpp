class Solution {
public:
    int solve(int n, vector<int>& arr, int idx, int k, vector<int>& dp){
        if(idx >= n) return 0;
        if(dp[idx] != -1) return dp[idx];
        int len, mx=0, val =0;
        for(len=1;len <= k && idx+len <= n; ++len){
            mx = max(mx, arr[idx+len-1]);
            val = max(val, mx*len + solve(n,arr,idx+len,k,dp));
        }
        return dp[idx] = val;
    }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        //dp: try all the possiblities of partitioning and find which is better- memotiazation
        int n = arr.size();
        vector<int> dp(n,-1);
        return solve(n, arr, 0, k, dp);
    }
};