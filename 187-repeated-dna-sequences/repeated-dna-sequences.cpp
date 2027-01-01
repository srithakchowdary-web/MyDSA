class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        vector<string> ans;
        unordered_set<string> st;
        unordered_set<string> repeated;
        int i, n=s.size();
        for(i=0;i<n-9;++i){
            string s1 = s.substr(i, 10);
            if(st.find(s1) != st.end()) {
                if(repeated.find(s1) == repeated.end()){
                    ans.push_back(s1);
                    repeated.insert(s1);
                }
            }
            else st.insert(s1);
        }
        return ans;
    }
};