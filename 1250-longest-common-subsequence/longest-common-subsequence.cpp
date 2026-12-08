class Solution {
public:
    int solve(string& text1, string& text2, vector<vector<int>>& dp, int m, int n, int i, int j){
        if(i==m || j==n) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        if(text1[i]==text2[j])  return dp[i][j] = 1+ solve(text1, text2, dp, m, n, i+1, j+1);
         // trying both possibilities hint given by claude
        return dp[i][j]= max(solve(text1, text2, dp, m, n, i, j+1), solve(text1, text2, dp, m, n, i+1, j)) ;
    }
    int longestCommonSubsequence(string text1, string text2) {
        int m=text1.size(),n=text2.size();
        vector<vector<int>> dp(m, vector<int> (n,-1));
        return solve(text1, text2, dp, m, n, 0, 0);
    }
};
// resulted in tle:
//int common = solve(text1, text2, dp, m,n ,i, j+1);
       // for(int k=i;k<m;++k){
       //     if(text1[k]==text2[j])  common = max(common, 1+ solve(text1, text2, dp, m, n, k+1, j+1));
            //common = solve(text1, text2, dp, m,n , k, j+1);  this line is transferred to line 6[skipping text2[j]]. This is the hint (help taken)
       // }
       // return dp[i][j]= common ;