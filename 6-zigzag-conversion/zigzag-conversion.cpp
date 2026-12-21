class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();
        if(numRows == 1) return s; 
        vector<vector<char>> v(numRows, vector<char> (n,' '));
        int i=0, j=0, k=0 ;
        // i for traversing s, j for rows in v, and k for cols in v
        while(i < n  && k < n){
            // first fill a col all rows
                for(j=0;j<numRows && i<n ;++j){
                    v[j][k]=s[i];
                    ++i;
                }
            //now j has become numRows we need to amke it as j = numRows-2
                j= numRows-2;
                ++k;
                while(j > 0 && i < n){
                    v[j][k] = s[i];
                    --j;
                    ++k;
                    ++i;
                }
            
        }
        //i for rows in v, j for cols in v
        string ans;
        for(i=0;i<numRows;++i){
            for(j=0;j<n;++j){
                if(v[i][j] ==' ') continue;
                else   ans.push_back(v[i][j]);
            }
        }
        return ans;
    }
};