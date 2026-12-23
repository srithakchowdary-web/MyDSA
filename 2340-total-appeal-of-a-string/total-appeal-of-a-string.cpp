class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int i, n=s.size();
        vector<long long > dp(n);
        vector<int> mp(26, -1);
        dp[0]=1;
        mp[s[0]-'a'] = 0 ;
        for(i=1; i<n;++i){
            int idx = s[i]-'a';
            dp[i] = dp[i-1]+ (i-mp[idx]);
            mp[idx] = i;
        }
        for(long long x : dp)  ans += x;
        return ans;
    }
};