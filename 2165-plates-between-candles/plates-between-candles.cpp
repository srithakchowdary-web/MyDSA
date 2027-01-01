class Solution {
public:
    vector<int> platesBetweenCandles(string s, vector<vector<int>>& queries) {

        int n = s.size();
        int m = queries.size();

        vector<int> prefix(n, 0);
        vector<int> leftCandle(n, -1);
        vector<int> rightCandle(n, -1);

        // Prefix count of plates
        for (int i = 0; i < n; i++) {
            if (s[i] == '*')
                prefix[i] = 1;

            if (i > 0)
                prefix[i] += prefix[i - 1];
        }

        // Closest candle on the left
        int last = -1;

        for (int i = 0; i < n; i++) {
            if (s[i] == '|')
                last = i;

            leftCandle[i] = last;
        }

        // Closest candle on the right
        last = -1;

        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '|')
                last = i;

            rightCandle[i] = last;
        }

        vector<int> ans(m);

        for (int i = 0; i < m; i++) {

            int left = queries[i][0];
            int right = queries[i][1]; 
            int l = rightCandle[left];
 
            int r = leftCandle[right]; 
            if (l == -1 || r == -1 || l >= r) {
                ans[i] = 0;
            }
            else {
                ans[i] = prefix[r] - prefix[l];
            }
        } 
        return ans;
    }
};