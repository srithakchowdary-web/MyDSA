class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
         
        unordered_map<char,unordered_set<char>> mp;
        int i, m = sub.size(), n= s.size();
        if(m > n) return false;
        int j,k = mappings.size();
        for(i=0;i<k;++i){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }
        //string curr = sub;
        for(i=0;i<n-m+1;++i){
            string curr = sub;
            string a = s.substr(i, m );
            for(j=0;j<m;++j){
                //the last && part is the hint taken coz we have to replace only if the mapping can produce exactly a[j]
                if(a[j] != curr[j]  && mp.find(curr[j]) != mp.end() && mp[curr[j]].count(a[j])){
                   curr[j] = a[j];
                }
                
            }
            if(a == curr) return true;

        }
        return false;
    }
};