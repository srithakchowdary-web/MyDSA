class Solution {
public:
    int MOD = 1e9+7;
    int solve(string& s, int n, vector<int>& dp, int k, int idx){
        if(idx == n) return 1;
        if(dp[idx] != -1)  return dp[idx];
        // i cant have zeros at first pos
        if(s[idx] == '0')  return 0;
        //first take the curr val
        long long ways = 0;
        long long v = 0;
        for(int j=idx; j < n; ++j){
            v = v*10 +  s[j]-'0';
            if(v > 0 && v <= k)  ways = (ways + solve(s, n, dp, k, j+1)) % MOD;
            else break;
        }
        return dp[idx]=ways;
    }
    int numberOfArrays(string s, int k) {
        //dp: kinda similar to the decoding technique but tehre is no condition like val must be in teh range of [1, 26] but careful with zeros.
        int n = s.size();
        vector<int> dp(n, -1); // dp stores no.of ways
        return solve(s, n, dp, k, 0);
    }
};