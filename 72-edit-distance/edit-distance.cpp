class Solution {
public:
    int solve(string& word1, string& word2, int m, int n, vector<vector<int>>& dp, int i, int j){
        if(i==m ) return n-j; // remaining char to alter [insert]
        if(j == n) return m-i; // [delete]
        if(word1[i] == word2[j]) return dp[i][j] = solve(word1, word2,m, n, dp, i+1, j+1);
        //only the above base cases are the mistakes i have made.
        if(dp[i][j] != -1) return dp[i][j];
        int replace = 1 + solve(word1, word2,m, n, dp, i+1, j+1);
        int del = 1 + solve(word1, word2,m, n, dp, i+1, j );
        int insert = 1 + solve(word1, word2,m, n, dp, i, j+1);
        return dp[i][j] =  min(replace, min(del, insert));
    }
    int minDistance(string word1, string word2) {
        //idea: 2d dp(m,n) - m is len of w1 and n is len w2. dp[i][j] -> no.of opns to make w1[i] = w2[j].
        //possible steps: if w1[i]==w2[j] => return 0, else: replace, del, or insert.
        int m=word1.size(), n = word2.size() ;
        vector<vector<int>> dp(m, vector<int> (n,-1));
        return solve(word1, word2, m, n, dp, 0, 0);
    }
};
//if(i==m || j == n) return 0;
        //if(word1[i] == word2[j]) return 0;  these are wrong, so changed