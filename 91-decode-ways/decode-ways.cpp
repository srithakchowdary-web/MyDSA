class Solution {
public:
    int solve(string& s, vector<int>& dp, int idx, int n){
        //u either choose 1 digit or 2 digitd max coz the range has to [1,26] if the val is not in this range then discard that particular division.
        if(idx == n)  return 1;
        if(s[idx]=='0') return 0; // intial zero
        if(dp[idx] != -1)  return dp[idx];
        //choosing 1 digit {always possible}
        int ways = solve(s, dp, idx+1, n); // hint taken
        if(idx < n-1){
            int val = (s[idx]-'0')*10 + (s[idx+1]-'0');
            if(val > 0  && val <= 26)  ways += solve(s, dp, idx+2, n);
        }
        
        return dp[idx]=ways;
    }
    int numDecodings(string s) {
        int n = s.size();
        vector<int> dp(n,-1);
        return solve(s, dp, 0,  n);
    }
};